
/* ==== FUN_00552a60 @ 00552a60 ==== 
 * signature: undefined FUN_00552a60(void)
 * body: 00552a60-00552acc
 */

void FUN_00552a60(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00554c33(DAT_00671650);
  if (uVar1 < (uint)((int)DAT_0067164c + (4 - DAT_00671650))) {
    iVar2 = FUN_00554c33(DAT_00671650);
    iVar2 = FUN_0055581f(DAT_00671650,iVar2 + 0x10);
    if (iVar2 == 0) {
      return;
    }
    DAT_0067164c = (undefined4 *)(iVar2 + ((int)DAT_0067164c - DAT_00671650 >> 2) * 4);
    DAT_00671650 = iVar2;
  }
  *DAT_0067164c = param_1;
  DAT_0067164c = DAT_0067164c + 1;
  return;
}


