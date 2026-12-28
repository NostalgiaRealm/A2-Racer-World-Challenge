
/* ==== FUN_00470440 @ 00470440 ==== 
 * signature: undefined FUN_00470440(void)
 * body: 00470440-00470499
 */

void __thiscall FUN_00470440(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14);
  }
  uVar3 = *(undefined4 *)(param_2 + 8);
  iVar5 = param_1 + 0x10;
  uVar4 = *(undefined4 *)(param_1 + 8);
  puVar6 = param_3;
  uVar7 = uVar3;
  FUN_0050fda0(param_1 + 4);
  uVar2 = FUN_0045fab0(uVar3,uVar4,uVar2,iVar5,puVar6,uVar7);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  if (param_3 != (undefined4 *)0x0) {
    piVar1 = param_3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_3[1] = 0xffffffff;
      (**(code **)*param_3)(1);
    }
  }
  return;
}


