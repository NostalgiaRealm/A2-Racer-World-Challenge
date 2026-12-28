
/* ==== FUN_004bf5f0 @ 004bf5f0 ==== 
 * signature: undefined FUN_004bf5f0(void)
 * body: 004bf5f0-004bf611
 */

uint __thiscall FUN_004bf5f0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = (uint)*(ushort *)(param_1 + 4);
  uVar3 = param_2 - uVar1;
  if ((int)(param_2 - uVar1) < (int)uVar1) {
    uVar3 = uVar1;
  }
  uVar2 = uVar1 + uVar3;
  if ((int)(uint)DAT_00631b00 < (int)(uVar1 + uVar3)) {
    uVar2 = (uint)DAT_00631b00;
  }
  return uVar2;
}


