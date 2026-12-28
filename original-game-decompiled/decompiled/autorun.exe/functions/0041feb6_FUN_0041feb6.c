
/* ==== FUN_0041feb6 @ 0041feb6 ==== 
 * signature: undefined4 __register FUN_0041feb6(undefined4 param_1)
 * body: 0041feb6-0041feb7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041feb6(undefined4 param_1)

{
  UINT UVar1;
  bool bVar2;
  
  bVar2 = _DAT_0044a734 == 0;
  _DAT_0044a734 = _DAT_0044a734 + -1;
  if (bVar2) {
    UVar1 = RegisterClipboardFormatA("Delphi Picture");
    _DAT_0044a730 = (undefined2)UVar1;
    UVar1 = RegisterClipboardFormatA("Delphi Component");
    _DAT_0044a732 = (undefined2)UVar1;
    param_1 = 0;
    DAT_0044a738 = 0;
  }
  return param_1;
}


