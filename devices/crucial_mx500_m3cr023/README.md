# MX500_M3CR023_update-CVDZaicG.iso

**Статус:** PARTIAL

| Поле | Значение |
|---|---|
| Вход | MX500_M3CR023_update-CVDZaicG.iso |
| SHA-256 | `98c38c4d9fe8ef7398cf9d71cb8c9199fc7645627d2984a399af72ea92a8ae3c` |
| Модель | Crucial MX500 |
| Контроллер | unknown |
| m016: ISA / endian / base | ARCompact:LE:32:default / little / `m016:0x0` (inferred) |

## Операции для симулятора

| Раздел | Операций | Статус операций |
|---|---:|---|
| [Преобразование адресов FTL](subsystems/ftl_mapping.md#операции) | 18 | `inferred` × 18 |
| [Сборка мусора](subsystems/gc.md#операции) | 21 | `inferred` × 21 |
| [Выравнивание износа](subsystems/wear_leveling.md#операции) | 14 | `inferred` × 14 |
| [SLC-кэш](subsystems/slc_cache.md#операции) | 16 | `inferred` × 16 |
| [Планирование запросов](subsystems/scheduling.md#операции) | 15 | `inferred` × 15 |
| [Интерфейс хоста и кэш](subsystems/host_and_cache.md#операции) | 7 | `inferred` × 7 |
| [RAIN и восстановление данных](subsystems/rain.md#операции) | 5 | `inferred` × 5 |
| [Надёжность](subsystems/reliability.md#операции) | 6 | `inferred` × 6 |
| [Дополнительные находки](other.md#операции) | 7 | `inferred` × 7 |

Всего операций — **109**. В каждой главе есть условия, псевдокод, примеры и ссылки на ASM.
`inferred` означает вывод по наблюдаемому коду. Имя поля или функции отражает его роль в данном месте.
Для симулятора используйте [исходный C и параметры операций](mechanisms.json). Границы анализа собраны в [unknowns.md](unknowns.md).

## Сводка

- Для части входных данных остались открытые вопросы о содержимом или размещении.
- [ftl_mapping](subsystems/ftl_mapping.md): inferred. Модуль m016 в предоставленной карте адресов ARCompact LE32. Проверены пути от MMIO в m016:0x185e0 через буфер к основной таблице, обновление в m016:0x19bd0 и m016:0x80045128, перенос, инвалидирование, список групп и выдача записей восстановления. Локальные операции подтверждены ASM. Назначение совокупности как FTL выведено из связи ключа запроса, обратного массива, ссылок и адресов передачи. Результат зависит от предоставленных байтов и гипотезы карты с низким алиасом. C использует адреса контроллера как модель памяти с раздельными чтениями и записями LE. Срезы внутри обработчиков предполагают достижение указанной точки и допустимые индексы. Вызовы с внешним эффектом требуют реализации окружения. Выражения M8, M16 и M32 обозначают отдельные обращения к памяти контроллера нужной ширины. Для инструкций .di адаптер симулятора должен поддерживать некэшируемые обращения. Примеры независимы, при отсутствии особого указания остальные массивы не пересекаются и не меняются конкурентно. Для диапазонов раздельно описаны выделение краевых фрагментов, снятие одной ссылки и замена уже выбранного отрезка в m016:0x1e794. Длина этого отрезка является входом модели замены.
- [gc](subsystems/gc.md): inferred. В предоставленных байтах m016 проекта M3CR023, ARCompact LE32 с предполагаемой картой адресов, проверены участки входа m016:0x17848, m016:0x19a0c и m016:0x80055254, селектор m016:0x80053e68, перенос от m016:0x80058038 до m016:0x80059b98, закрытие через m016:0x124a4 и m016:0x800545ec, обработка отмеченных ID, очереди возврата m016:0x170ec и пул m016:0xf63c. Локальные решения подтверждены ASM. Назначение цепочки как GC выведено из связи с изменением карты и повторным использованием индексов.
- [wear_leveling](subsystems/wear_leveling.md): inferred. Предоставленные байты m016 M3CR023, ARCompact LE32. Проверены приоритет в m016:0x19a0c и пути m016:0xfd58 → m016:0x80070194 → m016:0x8006fc60, m016:0xae30, m016:0x18128, m016:0xfa60, m016:0x1e178 и m016:0x80057864 до развилок m016:0x80057afc, передача в m016:0x80055254 и замена в m016:0x1d050. Интерпретация как регулирование износа выведена из связи команд, повторов, приведённых к общей базе байтов и выбора ID. Локальные действия проверены по ASM. Низкие адреса зависят от предполагаемого алиаса первых 128 КиБ. Внешних данных об исполнении нет. C моделирует отдельные участки на карте LE32, B, H, W означают отдельные обращения 8, 16 и 32 бит. Входы аппаратуры и эффекты внешних вызовов задаются окружением.
- [slc_cache](subsystems/slc_cache.md): inferred. В предоставленных байтах m016 (ARCompact, LE32, предполагаемый низкий алиас первых 128 КиБ) исследованы участки m016:0x11cc–m016:0x1280, m016:0x84d8–m016:0x876e, m016:0xf63c–m016:0xfefa, m016:0x124a4–m016:0x12b30, m016:0x17848–m016:0x182a0, m016:0x8002dd18–m016:0x8002df00, m016:0x80054560–m016:0x80055ca0, m016:0x80059b98–m016:0x8005a37e и m016:0x8006f95c–m016:0x8007048c, выборочно их вызовы. Статус относится к интерпретации отмеченного пула как кандидата на pSLC. Условия и записи восстановлены локально. Параметры RAM, ответы периферии и сопоставление адресов с конкретным устройством требуют внешней проверки.
- [scheduling](subsystems/scheduling.md): inferred. m016, ARCompact LE32. Разобраны выбранные пути в диапазонах m016:0x14f78–m016:0x15c38, m016:0x18c7c–m016:0x19978, m016:0x141c4–m016:0x14850, m016:0x18344–m016:0x184a2 и связанные вызовы. Низкие адреса используют предполагаемый алиас первых 128 КиБ. Совпадение байтов у m016:0x1423e и m016:0x8001423e проверено локально. Статус относится к интерпретации диспетчера. Проверены локальные переходы и обмен с портом. Привязка двух классов к операциям NAND остаётся открытой.
- [host_and_cache](subsystems/host_and_cache.md): inferred. Для предоставленных байтов m016 и предполагаемого низкого алиаса первых 128 КиБ проверены вызов из m016:0x12c8, диспетчер m016:0x2330, цели таблицы для IDENTIFY и обеих FLUSH, отдельные переходы m016:0x17a98 и m016:0x1f0d4. Статус относится к локальным ветвям и записям ARCompact LE32 при указанном отображении. Исполнение на устройстве, все варианты кэша и доставка данных хосту не проверены.
- [rain](subsystems/rain.md): inferred. По предоставленным байтам m016, ARCompact LE32, предполагаемая карта с низким алиасом первых 128 КиБ. Проверены пути настройки, формирования записей, переключения и восстановления от m016:0x80043348 через m016:0x8003ebe4 до статуса. Назначение резервной позиции как паритета выведено из совместного использования предела и обработки ошибок. C моделирует локальные решения в указанных точках. B, H, W означают одиночные доступы к адресному пространству контроллера с учётом MMIO.
- [reliability](subsystems/reliability.md): inferred. В предоставленных байтах m016 ARCompact LE32 проверены m016:0x8630, m016:0x800410cc, m016:0x80042d70–m016:0x800431f4, соответствующие ветви m016:0x80046fec, реестр m016:0x800440e0–m016:0x8004452a, m016:0xfc4c и проверка m016:0x8004a8a8 в пути m016:0x8004aa94. Низкий алиас первых 128 КиБ и карта адресов приняты по проекту. Статус отражает интерпретацию цепи как восстановления чтения и допуска замены. Локальные сравнения и записи проверены в ASM.
- [other](other.md): inferred. В предоставленных байтах m016 исследованы ARCompact LE32, предполагаемый низкий алиас первых 128 КиБ, m016:0x10a90, m016:0x1e54c, m016:0x1e634, m016:0x93c0–m016:0x9502 и отдельные ветви вызывающих функций. Проверены локальные программные операции и их публикация в память и порты при данной адресации.

Входы, условия, эффекты и различающие примеры локальных операций приведены в [mechanisms.json](mechanisms.json).

## Параметры из конфигурации

Наблюдения находятся в [simulator.json](simulator.json), исходные байты и смещения в [provenance.json](provenance.json).

- Поле observations содержит объявления firmware.properties из программы обновления. Единицы capacity, соответствие образу и фактическую ёмкость нужно проверять отдельно.


## Неотображённые байты (смещения в извлечённом файле, не VA)

- m016: offset=0, size=2080.

## Метаданные контейнеров

| Модуль | Имя | Размер, B | Энтропия, bit/B | Состояние | Извлечение |
|---|---|---:|---:|---|---|
| m000 | MX500_M3CR023_update-CVDZaicG.iso | 20971520 | 7.38334 | container | Исходный файл |
| m001 | boot/corepure64.gz | 11019792 | 7.99727 | container | iso_file, m000, parent_file_extent parent_file_offset=1568768 |
| m002 | EFI/BOOT/BOOTX64.EFI | 607232 | 4.15345 | ancillary (linux_rootfs) | iso_file, m000, parent_file_extent parent_file_offset=17092608 |
| m003 | EFI/BOOT/efiboot.img | 1474560 | 2.02341 | ancillary (linux_rootfs) | iso_file, m000, parent_file_extent parent_file_offset=94208 |
| m004 | EFI/BOOT/grub/fonts/unicode.pf2 | 2560080 | 6.00621 | ancillary (linux_rootfs) | iso_file, m000, parent_file_extent parent_file_offset=17700864 |
| m005 | EFI/BOOT/grub/grub.cfg | 217 | 5.1145 | ancillary (linux_rootfs) | iso_file, m000, parent_file_extent parent_file_offset=20262912 |
| m006 | &#91;BOOT&#93;/1-Boot-NoEmul.img | 2048 | 6.57965 | ancillary (linux_rootfs) | 7z, m000, extracted_member |
| m007 | boot/isolinux/boot.cat | 2048 | 0.08719 | ancillary (linux_rootfs) | iso_file, m000, parent_file_extent parent_file_offset=67584 |
| m008 | boot/isolinux/boot.msg | 181 | 4.80898 | ancillary (linux_rootfs) | iso_file, m000, parent_file_extent parent_file_offset=12589056 |
| m009 | boot/isolinux/f2 | 871 | 4.25121 | ancillary (linux_rootfs) | iso_file, m000, parent_file_extent parent_file_offset=12591104 |
| m010 | boot/isolinux/f3 | 1067 | 3.62902 | ancillary (linux_rootfs) | iso_file, m000, parent_file_extent parent_file_offset=12593152 |
| m011 | boot/isolinux/f4 | 937 | 4.0435 | ancillary (linux_rootfs) | iso_file, m000, parent_file_extent parent_file_offset=12595200 |
| m012 | boot/isolinux/isolinux.bin | 24576 | 7.07747 | ancillary (linux_rootfs) | iso_file, m000, parent_file_extent parent_file_offset=69632 |
| m013 | boot/isolinux/isolinux.cfg | 210 | 5.21893 | ancillary (linux_rootfs) | iso_file, m000, parent_file_extent parent_file_offset=12597248 |
| m014 | boot/vmlinuz64 | 4491536 | 7.94758 | ancillary (linux_rootfs) | iso_file, m000, parent_file_extent parent_file_offset=12599296 |
| m015 | gzip.bin | 22361088 | 5.8767 | container | gzip, m001, decoded_stream parent_stream_offset=0 |
| m016 | opt/firmware/M3CR023/1.bin | 789504 | 5.45208 | mapped | cpio, m015, parent_file_extent parent_file_offset=18637500 |
| m017 | opt/firmware/firmware.properties | 85 | 4.72517 | ancillary (package_metadata) | cpio, m015, parent_file_extent parent_file_offset=18637140 |
| m018 | init | 496 | 4.70042 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=460 |
| m019 | opt/.filetool.lst | 9 | 2.72548 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=19427288 |
| m020 | opt/.xfiletool.lst | 145 | 4.47488 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=19428576 |
| m021 | opt/bootlocal.sh | 161 | 4.48923 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=18636708 |
| m022 | opt/bootsync.sh | 272 | 4.36405 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=19428172 |
| m023 | opt/shutdown.sh | 613 | 4.79269 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=19427428 |
| m024 | opt/tcemirror | 31 | 3.9134 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=19427128 |
| m025 | root/.Xdefaults | 248 | 4.59677 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=1436 |
| m026 | root/.profile | 334 | 5.1707 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=1808 |
| m027 | tmp/98-tc.rules | 294 | 5.22982 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=19428968 |
| m028 | etc/udev/rules.d/50-firmware.rules | 277 | 5.16809 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=22350576 |
| m029 | lib/modules/4.14.10-tinycore64/kernel/drivers/firmware/dcdbas.ko.gz | 4257 | 7.91022 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=8520744 |
| m030 | lib/udev/firmware.sh | 568 | 5.13742 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=17211376 |
| m031 | bin/busybox | 548190 | 6.61425 | ancillary (host_program) | cpio, m015, parent_file_extent parent_file_offset=21718280 |
| m032 | bin/busybox.suid | 66970 | 5.78298 | ancillary (host_program) | cpio, m015, parent_file_extent parent_file_offset=21644972 |
| m033 | etc/fstab | 273 | 2.78966 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=22335152 |
| m034 | etc/group | 49 | 3.84881 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=22335548 |
| m035 | etc/gshadow | 44 | 3.55832 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=22336076 |
| m036 | etc/host.conf | 26 | 3.90217 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=22336564 |
| m037 | etc/hostname | 4 | 2.0 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=22267224 |
| m038 | etc/hosts | 40 | 3.80869 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=22279020 |
| m039 | etc/init.d/busybox-aliases | 1115 | 4.45344 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=22329736 |
| m040 | etc/init.d/dhcp.sh | 680 | 5.21676 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=22328740 |
| m041 | etc/init.d/msd-config.sh | 9500 | 5.06779 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=22293100 |
| m042 | etc/init.d/rc.shutdown | 2494 | 5.45138 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=22330988 |
| m043 | etc/init.d/rcS | 271 | 4.80341 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=22292692 |
| m044 | etc/init.d/services/crond | 136 | 4.53003 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=22291688 |
| m045 | etc/init.d/services/dhcp | 143 | 4.44477 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=22291960 |
| m046 | etc/init.d/services/tftpd | 324 | 4.70482 | ancillary (linux_rootfs) | cpio, m015, parent_file_extent parent_file_offset=22292240 |

## Локальный тест для симулятора

[Воспроизведение на инструкциях контроллера](replay/evidence.json). Из корня Atlas выполните `./run.py replay DIR`, заменив `DIR` путём к этой папке. В образе Atlas из проверенной папки доступен и прямой запуск `python -I replay/run.py`. Там же приведены модель и матрица входов. Этот тест охватывает отдельные переходы данного выпуска. Он не меняет выводы независимого ревью и не проверяет время NAND.

Среда: PyGhidra 3.2 / Ghidra 12.2 / ARCompact LE (Atlas Docker image).

Цепочка 0 → 1 → 2 с оценками 0, 5, 5: индекс 0 исключён, выбран 1. Для 2 → 1 → 0 выбран 2. Назначение оценки как числа валидных страниц не установлено. Ёмкость 268435456 записывается как 268435455 в словах 60–61 и без ограничения в 100–101.

## Проверка отдельных переходов

В [experiments.json](experiments.json) сохранены входы и условия опытов. Команда `atlas-re replay DIR` запускает их на опубликованных инструкциях. Вывод относится только к этим входам и диапазонам.

В [traces.json](traces.json) сохранены шаги, регистры и обращения к памяти. Команда `atlas-re replay DIR --recorded` читает эту запись без исполнения. Для независимой сверки повторите `atlas-re replay DIR`.
