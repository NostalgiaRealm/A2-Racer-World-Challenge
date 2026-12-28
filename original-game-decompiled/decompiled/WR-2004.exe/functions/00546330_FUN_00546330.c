
/* ==== FUN_00546330 @ 00546330 ==== 
 * signature: undefined FUN_00546330(void)
 * body: 00546330-0054641a
 */

int __thiscall FUN_00546330(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *local_4;
  
  piVar4 = param_2;
  iVar1 = param_1[3];
  local_4 = param_1;
  piVar5 = (int *)FUN_00489760(&local_4,param_2);
  FUN_00475330(&param_2,s__s__d_0063420c,*piVar5 + 6,iVar1);
  FUN_00475e70();
  iVar6 = FUN_004a4810(&param_2);
  FUN_0049e4c0(piVar4,1);
  puVar2 = (undefined4 *)**(int **)(iVar6 + 0x88);
  uVar7 = (**(code **)(*param_1 + 0x30))();
  piVar5 = param_2;
  (*(code *)puVar2[2])(iVar6,param_2,param_3,param_4,uVar7);
  FUN_005469e0(piVar5);
  iVar1 = piVar4[0x3d];
  iVar8 = 0;
  if (0 < iVar1) {
    do {
      (**(code **)(*piVar4 + 0xa4))(&stack0xfffffff8,iVar8);
      if ((puVar2 != (undefined4 *)0x0) &&
         (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
        (**(code **)*puVar2)(1);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar1);
  }
  FUN_00475e70();
  iVar1 = piVar4[1];
  piVar4[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    (**(code **)*piVar4)(1);
  }
  return iVar6;
}


