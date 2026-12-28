
/* ==== FUN_00429ae0 @ 00429ae0 ==== 
 * signature: undefined FUN_00429ae0(void)
 * body: 00429ae0-00429b32
 */

void FUN_00429ae0(int *param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (**(code **)(*param_1 + 8))();
  if (*(short *)(iVar2 + 2) != 0) {
    pcVar1 = *(char **)(**(int **)(iVar2 + 4) + 0x178);
    if ('\a' < *pcVar1) {
      FUN_0042a2b0(*(undefined4 *)(**(int **)(pcVar1 + 0x10) + 0xc));
      return;
    }
    uVar3 = (uint)*(ushort *)(pcVar1 + 0xe);
    while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
      FUN_00436980();
    }
  }
  return;
}


