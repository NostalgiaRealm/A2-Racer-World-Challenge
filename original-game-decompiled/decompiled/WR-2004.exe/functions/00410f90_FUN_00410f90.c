
/* ==== FUN_00410f90 @ 00410f90 ==== 
 * signature: undefined FUN_00410f90(void)
 * body: 00410f90-00411065
 */

void __fastcall FUN_00410f90(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puStack_4;
  
  iVar5 = 5;
  piVar1 = param_1 + 0x18;
  piVar6 = piVar1;
  puStack_4 = param_1;
  do {
    puVar2 = (undefined4 *)*piVar6;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_00475d20(s_Follow_0062b6bc);
  iVar5 = FUN_0054ace0(&puStack_4);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  puVar2 = (undefined4 *)*piVar1;
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  *piVar1 = iVar5;
  FUN_00475e70();
  FUN_00411120();
  thunk_FUN_00480530();
  uVar4 = FUN_00502fe0(&puStack_4,0);
  FUN_004113a0(uVar4);
  if (puStack_4 != (undefined4 *)0x0) {
    iVar5 = puStack_4[1];
    puStack_4[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      puStack_4[1] = -1;
      (**(code **)*puStack_4)(1);
    }
  }
  return;
}


