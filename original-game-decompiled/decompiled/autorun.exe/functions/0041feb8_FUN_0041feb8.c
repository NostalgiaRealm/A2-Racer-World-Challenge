
/* ==== FUN_0041feb8 @ 0041feb8 ==== 
 * signature: undefined __register FUN_0041feb8(void)
 * body: 0041feb8-0041fee8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041feb8(void)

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
    DAT_0044a738 = 0;
  }
  return;
}


