# Tienda — TODO

## Product & ProductManager (MVP -> Refinements)
- [ ] Align `Product` attributes with `Product.csv` columns (`created_at`, `updated_at`) without losing existing fields
- [ ] Implement `ProductManager` (load/save `Product.csv`, strip `\r`, return data/`bool` instead of using `cout`)
- [ ] Add `/api/products` endpoints (`GET`, `POST`, update/deactivate) in `api_main.cpp`
- [ ] Add Products view/tab in `web/index.html`
- [ ] Validate foreign keys (`brand_id` exists in `Brand`, `category_id` later) and stock/price rules

## Future Entities & Modules
- [ ] `Category` and `CategoryManager` + API/UI
- [ ] `Employee` / `Worker`, `Customer`, and `Store` modules
- [ ] `Sales` / transactions module connecting products and dates/customers
- [ ] Qt desktop frontend (after C++ backend + web frontend are solid)