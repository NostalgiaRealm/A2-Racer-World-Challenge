
/* ==== FUN_0050ae50 @ 0050ae50 ==== 
 * signature: undefined FUN_0050ae50(void)
 * body: 0050ae50-0050ae74
 */

uint __thiscall FUN_0050ae50(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = (uint)*(ushort *)(param_1 + 4);
  uVar3 = param_2 - uVar1;
  if ((int)(param_2 - uVar1) < (int)uVar1) {
    uVar3 = uVar1;
  }
  uVar2 = (uint)DAT_00631b00;
  if ((int)(uVar3 + uVar1) <= (int)(uint)DAT_00631b00) {
    uVar2 = uVar3 + uVar1;
  }
  return uVar2;
}


