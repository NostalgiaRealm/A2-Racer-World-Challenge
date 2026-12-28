
/* ==== FUN_005abb60 @ 005abb60 ==== 
 * signature: undefined FUN_005abb60(void)
 * body: 005abb60-005abc15
 */

void __thiscall FUN_005abb60(int *param_1,int *param_2)

{
  int *piVar1;
  ushort *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piStack_4;
  
  piStack_4 = param_1;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
  piVar3 = param_2;
  FUN_005968a0(*puVar4);
  if (param_1[4] == 0) {
    piStack_4 = (int *)0xffffffff;
  }
  else {
    FUN_005b12d0(param_1[4],&param_2);
    piStack_4 = param_2;
  }
  (**(code **)(*(int *)piVar3[0x13] + 0xc))(&piStack_4,4);
  piVar1 = param_1 + 2;
  (**(code **)(*(int *)piVar3[0x13] + 0xc))(piVar1,4);
  if (*piVar1 != 0) {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
    if (puVar4 == &DAT_00658458) {
      (**(code **)(*(int *)piVar3[0x13] + 0xc))(param_1[3],*piVar1);
    }
  }
  puVar2 = (ushort *)(param_1 + 5);
  (**(code **)(*(int *)piVar3[0x13] + 0xc))(puVar2,2);
  iVar5 = 0;
  if (*puVar2 != 0) {
    do {
      (**(code **)(*(int *)piVar3[0x13] + 0xc))(param_1[6] + iVar5 * 4,4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*puVar2);
  }
  return;
}


