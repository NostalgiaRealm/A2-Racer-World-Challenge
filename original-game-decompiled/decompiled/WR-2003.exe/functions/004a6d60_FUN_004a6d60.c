
/* ==== FUN_004a6d60 @ 004a6d60 ==== 
 * signature: undefined FUN_004a6d60(void)
 * body: 004a6d60-004a6db1
 */

undefined4 __thiscall
FUN_004a6d60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar2 = param_5;
  param_1 = (undefined4 *)*param_1;
  uVar3 = param_4;
  uVar4 = param_3;
  uVar5 = param_4;
  FUN_0050fda0(&param_2);
  uVar3 = (*(code *)*param_1)(uVar3,uVar4,uVar5);
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  return uVar3;
}


