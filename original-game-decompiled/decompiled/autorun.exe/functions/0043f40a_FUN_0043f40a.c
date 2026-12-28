
/* ==== FUN_0043f40a @ 0043f40a ==== 
 * signature: undefined __register FUN_0043f40a(int param_1, int param_2, undefined4 param_3)
 * body: 0043f40a-0043f469
 */

void FUN_0043f40a(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  if (*(char *)(param_1 + 0x49) == '\0') {
    return;
  }
  if (*(int *)(param_2 + 4) != 0) {
    pcStack_10 = (code *)0x43f42a;
    (**(code **)(**(int **)(param_1 + 0x58) + 8))
              (*(int **)(param_1 + 0x58),*(undefined4 *)(param_2 + 8));
    FUN_0043f471();
    return;
  }
  pcStack_10 = (code *)0x43f438;
  piVar1 = FUN_00416530((int *)FUN_00415044,'\x01',param_3);
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  (**(code **)(**(int **)(param_1 + 0x58) + 8))(*(int **)(param_1 + 0x58),piVar1);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0043f471;
  pcStack_14 = (code *)0x43f469;
  FUN_00402d60(piVar1);
  return;
}


