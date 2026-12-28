
/* ==== FUN_00431d70 @ 00431d70 ==== 
 * signature: undefined FUN_00431d70(void)
 * body: 00431d70-00431ee0
 */

int * __thiscall FUN_00431d70(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[7] = 0;
  *param_1 = (int)&PTR_FUN_00615408;
  param_1[1] = param_2;
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00424bb0(0x10);
    *puVar1 = &PTR_FUN_006153d4;
  }
  param_1[2] = (int)puVar1;
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00424bb0(0x10);
    *puVar1 = &PTR_FUN_006153d4;
  }
  param_1[3] = (int)puVar1;
  puVar1 = (undefined4 *)FUN_00423d90(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00615400;
    uVar2 = FUN_00424020(0);
    puVar1[1] = uVar2;
    puVar1[2] = 0;
  }
  param_1[9] = (int)puVar1;
  param_1[8] = 0;
  puVar1 = (undefined4 *)FUN_00423d90(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00615400;
    uVar2 = FUN_00424020(s_double_null_0063cd34);
    puVar1[1] = uVar2;
    puVar1[2] = 0;
    FUN_004267b0(0);
    puVar1[6] = 0;
    puVar1[5] = 0;
    puVar1[8] = &PTR_FUN_006153f8;
    *puVar1 = &PTR_FUN_006153e8;
    puVar1[8] = &PTR_FUN_006153e0;
    puVar1[7] = 0;
    puVar1[9] = 0;
  }
  puVar3 = (undefined4 *)FUN_00423d90(0x28);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_00615400;
    uVar2 = FUN_00424020(s_current_time_0063cd24);
    puVar3[1] = uVar2;
    puVar3[2] = 0;
    FUN_004267b0(0);
    puVar3[6] = 0;
    puVar3[5] = 0;
    puVar3[8] = &PTR_FUN_006153f8;
    *puVar3 = &PTR_FUN_006153e8;
    puVar3[8] = &PTR_FUN_006153e0;
    puVar3[7] = 0;
    puVar3[9] = 0;
  }
  param_1[8] = (int)puVar3;
  (**(code **)(*param_1 + 8))(puVar1);
  (**(code **)(*param_1 + 8))(param_1[8]);
  return param_1;
}


