
/* ==== FUN_0043ac76 @ 0043ac76 ==== 
 * signature: undefined __register FUN_0043ac76(int param_1)
 * body: 0043ac76-0043ac77
 */

void FUN_0043ac76(int param_1)

{
  int iVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(char *)(param_1 + 0x1c) != '\0') {
    iVar1 = FUN_0043a58c(param_1);
    iVar1 = *(int *)(param_1 + 0x10) - iVar1;
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  FUN_0043a58c(param_1);
  FUN_0043ab70();
  *(undefined1 *)(param_1 + 0x44) = 0;
  FUN_0042aafc(*(int **)(param_1 + 4));
  (**(code **)PTR_DAT_00449c74)();
  FUN_0043a9f4(param_1,*(int *)(param_1 + 0xc));
  iVar1 = FUN_0043a58c(param_1);
  uVar2 = (iVar1 * 9) / 10;
  *(short *)(param_1 + 10) = (short)uVar2;
  if (*(char *)(param_1 + 0x1f) != '\0') {
    *(short *)(param_1 + 8) = (short)((ulonglong)(uVar2 & 0xffff) / 10);
  }
  return;
}


