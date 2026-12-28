
/* ==== FUN_0054a1b0 @ 0054a1b0 ==== 
 * signature: undefined FUN_0054a1b0(void)
 * body: 0054a1b0-0054a1ee
 */

void __fastcall FUN_0054a1b0(int param_1)

{
  int iVar1;
  
  *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0x9c);
  do {
    iVar1 = (*(int *)(param_1 + 0xa0) + 1) % (int)(uint)*(ushort *)(param_1 + 0x8c);
    *(int *)(param_1 + 0xa0) = iVar1;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x88) + iVar1 * 4) + 0x51) != '\0') {
      return;
    }
  } while (iVar1 != *(int *)(param_1 + 0x9c));
  return;
}


