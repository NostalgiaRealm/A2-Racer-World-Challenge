
/* ==== FUN_00415a5c @ 00415a5c ==== 
 * signature: undefined __register FUN_00415a5c(HGDIOBJ param_1)
 * body: 00415a5c-00415a6e
 */

void FUN_00415a5c(HGDIOBJ param_1)

{
  if ((param_1 != (HGDIOBJ)0x0) && (param_1 != DAT_0044a64c)) {
    DeleteObject(param_1);
  }
  return;
}


