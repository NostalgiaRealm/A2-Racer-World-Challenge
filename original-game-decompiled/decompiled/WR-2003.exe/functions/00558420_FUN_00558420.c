
/* ==== FUN_00558420 @ 00558420 ==== 
 * signature: undefined FUN_00558420(void)
 * body: 00558420-00558444
 */

uint __thiscall FUN_00558420(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = (uint)*(ushort *)(param_1 + 4);
  uVar3 = param_2 - uVar1;
  if ((int)(param_2 - uVar1) < (int)uVar1) {
    uVar3 = uVar1;
  }
  uVar2 = (uint)DAT_0063fdc4;
  if ((int)(uVar3 + uVar1) <= (int)(uint)DAT_0063fdc4) {
    uVar2 = uVar3 + uVar1;
  }
  return uVar2;
}


