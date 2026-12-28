
/* ==== FUN_00598b90 @ 00598b90 ==== 
 * signature: undefined FUN_00598b90(void)
 * body: 00598b90-00598c85
 */

void __thiscall FUN_00598b90(undefined4 *param_1,int param_2)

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
    FUN_005ba3a0(*(int *)(param_2 + 0x44) + uVar5);
  }
  FUN_005beaa0(uVar5,&local_4);
  if (((local_4 != (undefined4 *)0x0) &&
      (iVar2 = local_4[1], local_4[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
     (local_4 != (undefined4 *)0x0)) {
    (**(code **)*local_4)(1);
  }
  puVar1 = param_1 + 2;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(puVar1,4);
  uVar5 = *puVar1;
  puVar3 = (uint *)FUN_00423d90(uVar5 * 0x2c + 4);
  if (puVar3 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    puVar4 = puVar3 + 1;
    *puVar3 = uVar5;
    puVar3 = puVar4;
    if (-1 < (int)(uVar5 - 1)) {
      do {
        *puVar3 = (uint)&PTR_FUN_0061f3d8;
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
  uVar5 = 0;
  if (*puVar1 != 0) {
    do {
      FUN_005985b0(local_4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *puVar1);
  }
  return;
}


