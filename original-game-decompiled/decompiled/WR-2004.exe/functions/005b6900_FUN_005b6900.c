
/* ==== FUN_005b6900 @ 005b6900 ==== 
 * signature: undefined FUN_005b6900(void)
 * body: 005b6900-005b69e1
 */

int * __thiscall FUN_005b6900(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  param_1[1] = (int)&PTR_FUN_00613f60;
  param_1[3] = 0x25;
  param_1[2] = 0;
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x94);
  param_1[4] = (int)puVar1;
  for (uVar2 = param_1[3] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = (int)param_2;
  (**(code **)(*param_2 + 4))(param_2);
  param_1[0xe] = 0;
  (**(code **)(*(int *)param_1[8] + 0x50))((int *)param_1[8],0x8b,0);
  (**(code **)(*(int *)param_1[8] + 0x50))((int *)param_1[8],0x89,0);
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  param_1[0xd] = 0;
  (**(code **)(*(int *)param_1[8] + 0x50))((int *)param_1[8],0x94,0);
  (**(code **)(*(int *)param_1[8] + 0x50))((int *)param_1[8],0x93);
  (**(code **)(*(int *)param_1[8] + 0x50))((int *)param_1[8],0x91,0);
  if (iRam000000bc != 0) {
    *param_1 = iRam000000bc;
    param_1[9] = 0;
    *(undefined1 *)(param_1 + 10) = 0;
    return param_1;
  }
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *param_1 = -1;
  return param_1;
}


