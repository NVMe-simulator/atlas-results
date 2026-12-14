# Atlas Results

В [разборах прошивок SSD](devices/) можно проследить, как контроллер обрабатывает запросы, переносит данные и освобождает место. Для тех, кто пишет симулятор, к отчётам прилагаются примеры и тесты.

## Crucial MX500 · M3CR023

[Открыть отчёт](devices/crucial_mx500_m3cr023/README.md) · [Что пока неизвестно](devices/crucial_mx500_m3cr023/unknowns.md)

В отчёте разобраны **109 операций**. Для каждой есть псевдокод, пример с ожидаемым результатом и ссылки на инструкции контроллера. Если алгоритм вызывает другие функции, рядом объясняется их роль.

Начните с [выбора кандидата при сборке мусора](devices/crucial_mx500_m3cr023/subsystems/gc.md#gc_min_refs). В примере контроллер по очереди проверяет кандидатов № 9 и № 6. У обоих оценка 7. При равенстве оценок выигрывает первый, № 9. Достаточно заменить в симуляторе `<` на `<=`, и он выберет № 6.

Разбор частичный. Пометкой `inferred` отмечены выводы о назначении кода. Например, в инструкциях видно само сравнение, но пока неизвестно, равна ли оценка числу страниц с актуальными данными.

| Раздел | Что можно узнать |
| --- | --- |
| [FTL](devices/crucial_mx500_m3cr023/subsystems/ftl_mapping.md#relocate_entries) | Как меняется таблица адресов при переносе данных? |
| [Сборка мусора](devices/crucial_mx500_m3cr023/subsystems/gc.md#gc_stop) | Когда контроллер прерывает очистку? |
| [Выравнивание износа](devices/crucial_mx500_m3cr023/subsystems/wear_leveling.md#wear_enqueue) | Как износ влияет на место в очереди свободных блоков? |
| [SLC-кэш](devices/crucial_mx500_m3cr023/subsystems/slc_cache.md#low_stock) | Что меняется, когда в резерве мало свободных блоков? |
| [Планирование](devices/crucial_mx500_m3cr023/subsystems/scheduling.md#scan_ports) | Как контроллер выбирает следующую очередь запросов? |
| [Кэш записи](devices/crucial_mx500_m3cr023/subsystems/host_and_cache.md#ata_flush) | Что происходит при получении FLUSH CACHE? |
| [Восстановление данных](devices/crucial_mx500_m3cr023/subsystems/rain.md#recovery_walk) | Какие части группы участвуют в восстановлении? |
| [Ошибки чтения](devices/crucial_mx500_m3cr023/subsystems/reliability.md#retry_step) | От чего зависит число повторных попыток чтения? |

## Для симулятора

В [индексе отчёта](devices/crucial_mx500_m3cr023/simulator.json) перечислены модули прошивки и доступные операции. В [описании операций](devices/crucial_mx500_m3cr023/mechanisms.json) указаны входные данные, условия и изменения состояния. Для проверки модели возьмите входные данные из одного из [72 сценариев](devices/crucial_mx500_m3cr023/experiments.json) и сравните результат с [записью выполнения](devices/crucial_mx500_m3cr023/traces.json).

## Как добавить свой разбор

Подготовьте отчёт в [Atlas RE](https://github.com/NVMe-simulator/atlas-re) и [перенесите его целиком](https://github.com/NVMe-simulator/atlas-re/blob/main/CONTRIBUTING.md#как-отправить-отчёт-в-atlas-results) в `devices/`. Откройте pull request в этом репозитории. Образы прошивок, ключи и проекты Ghidra оставьте у себя.
