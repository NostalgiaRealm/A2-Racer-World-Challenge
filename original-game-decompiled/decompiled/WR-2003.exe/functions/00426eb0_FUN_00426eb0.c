
/* ==== FUN_00426eb0 @ 00426eb0 ==== 
 * signature: undefined FUN_00426eb0(void)
 * body: 00426eb0-00426fdd
 */

void __fastcall FUN_00426eb0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00615190;
  iVar2 = *(int *)(param_1[10] + 0x18);
  *(int *)(iVar2 + 0x6c) = *(int *)(iVar2 + 0x6c) + -1;
  *(int *)(iVar2 + 0x74) = *(int *)(iVar2 + 0x74) + 1;
  iVar2 = *(int *)(iVar2 + 0x10);
  if ((param_1[5] & 0xc00) != 0) {
    param_1[5] = param_1[5] & 0xfffcf3ff;
    if (*(int *)(param_1[10] + 0x1c) != 0) {
      FUN_0043c4f0(param_1);
    }
    if (*(int *)(param_1[0x11] + 0x1c) != 0) {
      FUN_0043c4f0(param_1);
    }
  }
  switch((int)(param_1[5] << 10) >> 0x1c) {
  case 2:
    if (param_1[0x1d] != 0) {
      *(undefined4 *)(param_1[0x1d] + 0x78) = param_1[0x1e];
    }
    if (param_1[0x1e] == 0) {
      *(undefined4 *)(iVar2 + 0x14) = param_1[0x1d];
    }
    else {
      *(undefined4 *)(param_1[0x1e] + 0x74) = param_1[0x1d];
    }
    FUN_00426ff0();
    FUN_00426ff0();
    break;
  case 3:
    FUN_00428fe0(param_1);
    break;
  case 4:
  case 5:
    FUN_00426b80(param_1[7]);
    FUN_00426b80(param_1[0xe]);
  }
  (**(code **)(**(int **)(param_1[10] + 0x80) + 0x20))
            ((uint *)(param_1[0xb] & 0xfffffff0) +
             ((*(uint *)(param_1[0xb] & 0xfffffff0) & 0xfff) + 1) * -4);
  (**(code **)(**(int **)(param_1[0x11] + 0x80) + 0x20))
            ((uint *)(param_1[0x12] & 0xfffffff0) +
             ((*(uint *)(param_1[0x12] & 0xfffffff0) & 0xfff) + 1) * -4);
  (*(code *)**(undefined4 **)param_1[2])(param_1);
  *param_1 = &PTR_FUN_00615148;
  puVar1 = param_1 + 0x14;
  iVar2 = 2;
  do {
    puVar1 = puVar1 + -7;
    iVar2 = iVar2 + -1;
    *puVar1 = &PTR_FUN_00615160;
  } while (iVar2 != 0);
  *param_1 = &PTR_FUN_00615178;
  return;
}


