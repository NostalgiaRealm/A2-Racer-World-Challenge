
/* ==== FUN_005b0c60 @ 005b0c60 ==== 
 * signature: undefined FUN_005b0c60(void)
 * body: 005b0c60-005b0e00
 */

/* WARNING: Removing unreachable block (ram,0x005b0d7a) */
/* WARNING: Removing unreachable block (ram,0x005b0d27) */
/* WARNING: Removing unreachable block (ram,0x005b0cec) */
/* WARNING: Removing unreachable block (ram,0x005b0c9d) */
/* WARNING: Removing unreachable block (ram,0x005b0cbb) */
/* WARNING: Removing unreachable block (ram,0x005b0d0a) */
/* WARNING: Removing unreachable block (ram,0x005b0d4c) */
/* WARNING: Removing unreachable block (ram,0x005b0d9f) */

void __thiscall FUN_005b0c60(int param_1,uint param_2,int *param_3)

{
  int *piVar1;
  
  if (param_2 < *(uint *)(param_1 + 8)) {
    if (param_2 < *(uint *)(param_1 + 0xc)) {
      if (*param_3 == 0) {
        if (*(int *)(*(int *)(param_1 + 4) + param_2 * 4) != 0) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        }
      }
      else if (*(int *)(*(int *)(param_1 + 4) + param_2 * 4) == 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      }
    }
    else {
      *(uint *)(param_1 + 0xc) = param_2 + 1;
      if (*param_3 != 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      }
    }
    piVar1 = (int *)(*(int *)(param_1 + 4) + param_2 * 4);
    if (*param_3 != 0) {
      FUN_005384b0();
    }
    if (*piVar1 != 0) {
      FUN_00401960();
    }
    *piVar1 = *param_3;
  }
  return;
}


