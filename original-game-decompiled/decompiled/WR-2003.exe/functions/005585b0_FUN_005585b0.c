
/* ==== FUN_005585b0 @ 005585b0 ==== 
 * signature: undefined FUN_005585b0(void)
 * body: 005585b0-0055861c
 */

void FUN_005585b0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0055a783(DAT_0067fd10);
  if (uVar1 < (uint)((int)DAT_0067fd0c + (4 - DAT_0067fd10))) {
    iVar2 = FUN_0055a783(DAT_0067fd10);
    iVar2 = FUN_0055b36f(DAT_0067fd10,iVar2 + 0x10);
    if (iVar2 == 0) {
      return;
    }
    DAT_0067fd0c = (undefined4 *)(iVar2 + ((int)DAT_0067fd0c - DAT_0067fd10 >> 2) * 4);
    DAT_0067fd10 = iVar2;
  }
  *DAT_0067fd0c = param_1;
  DAT_0067fd0c = DAT_0067fd0c + 1;
  return;
}


