
/* ==== FUN_00591c50 @ 00591c50 ==== 
 * signature: undefined FUN_00591c50(void)
 * body: 00591c50-00591d40
 */

void __thiscall FUN_00591c50(undefined4 *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *local_4;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = param_1[1] + 1;
  }
  uVar5 = *(uint *)(param_2 + 0x3c);
  local_4 = param_1;
  if (*(uint *)(param_2 + 0x38) <= uVar5) {
    FUN_005b36b0(*(int *)(param_2 + 0x44) + uVar5);
  }
  FUN_005b0c60(uVar5,&local_4);
  if ((local_4 != (undefined4 *)0x0) &&
     (iVar2 = local_4[1], local_4[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*local_4)(1);
  }
  puVar1 = param_1 + 2;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(puVar1,4);
  uVar5 = *puVar1;
  puVar3 = (uint *)thunk_FUN_00479a60(uVar5 * 0x2c + 4);
  if (puVar3 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    puVar4 = puVar3 + 1;
    *puVar3 = uVar5;
    puVar3 = puVar4;
    if (-1 < (int)(uVar5 - 1)) {
      do {
        *puVar3 = (uint)&PTR_FUN_006134d4;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        *(undefined2 *)((int)puVar3 + 0x22) = 0;
        puVar3[10] = 0;
        uVar5 = uVar5 - 1;
        puVar3 = puVar3 + 0xb;
      } while (uVar5 != 0);
    }
  }
  param_1[3] = puVar4;
  if (*puVar1 != 0) {
    uVar5 = 0;
    do {
      FUN_005916c0(local_4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *puVar1);
  }
  return;
}


