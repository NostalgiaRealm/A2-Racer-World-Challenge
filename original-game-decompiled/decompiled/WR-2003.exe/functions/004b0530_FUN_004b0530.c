
/* ==== FUN_004b0530 @ 004b0530 ==== 
 * signature: undefined FUN_004b0530(void)
 * body: 004b0530-004b058e
 */

float10 __thiscall FUN_004b0530(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  if (((*(char *)(param_1 + 0x40) != '\0') && (*(char *)(param_1 + 0x41) != '\0')) &&
     (iVar2 = 0, *(short *)(param_1 + 0x10) != 0)) {
    do {
      iVar1 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc) + iVar2 * 4) + 8) + 6),
                        param_2);
      if (iVar1 == 0) {
        return (float10)*(float *)(*(int *)(*(int *)(param_1 + 0xc) + iVar2 * 4) + 0x10);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  return (float10)1.0;
}


