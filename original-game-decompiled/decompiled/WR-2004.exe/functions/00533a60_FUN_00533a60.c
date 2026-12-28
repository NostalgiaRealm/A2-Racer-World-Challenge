
/* ==== FUN_00533a60 @ 00533a60 ==== 
 * signature: undefined FUN_00533a60(void)
 * body: 00533a60-00533aaa
 */

int __thiscall FUN_00533a60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  float10 fVar2;
  float fVar3;
  
  uVar1 = FUN_00533ac0();
  fVar2 = (float10)FUN_00534b60(uVar1);
  fVar3 = (float)fVar2;
  fVar2 = (float10)FUN_00533ab0(fVar3);
  FUN_004fa7b0((float)fVar2,fVar3,uVar1);
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return param_1;
}


