
/* ==== FUN_005386c0 @ 005386c0 ==== 
 * signature: undefined FUN_005386c0(void)
 * body: 005386c0-0053870a
 */

int __thiscall FUN_005386c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  float10 fVar2;
  float fVar3;
  
  uVar1 = FUN_00538740();
  fVar2 = (float10)FUN_00538720(uVar1);
  fVar3 = (float)fVar2;
  fVar2 = (float10)FUN_00538710(fVar3);
  FUN_0040e7d0((float)fVar2,fVar3,uVar1);
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return param_1;
}


