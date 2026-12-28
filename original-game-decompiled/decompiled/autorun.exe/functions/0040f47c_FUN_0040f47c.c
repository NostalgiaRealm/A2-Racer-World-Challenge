
/* ==== FUN_0040f47c @ 0040f47c ==== 
 * signature: undefined __register FUN_0040f47c(int param_1, int param_2)
 * body: 0040f47c-0040f4f7
 */

void FUN_0040f47c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x40f48e;
  FUN_0040f504(param_1);
  pcStack_14 = thunk_FUN_00403480;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  if (*(char *)(param_1 + 0x20) != '\x01') {
    pcStack_10 = (code *)&stack0xfffffffc;
    iVar1 = FUN_0040f1f8(*(int *)(param_1 + 4),param_2);
    if (iVar1 != -1) {
      if (*(char *)(param_1 + 0x20) == '\x02') {
        FUN_0040f128(**(undefined4 **)(param_1 + 4),(undefined4 *)PTR_FUN_00449bb8,param_2);
      }
      goto LAB_0040f4e2;
    }
  }
  FUN_0040f040(*(int **)(param_1 + 4),param_2);
LAB_0040f4e2:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040f4ff;
  pcStack_14 = (code *)0x40f4f7;
  FUN_0040f568(param_1);
  return;
}


