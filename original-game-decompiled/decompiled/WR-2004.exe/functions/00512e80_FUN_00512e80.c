
/* ==== FUN_00512e80 @ 00512e80 ==== 
 * signature: undefined FUN_00512e80(void)
 * body: 00512e80-00512ebd
 */

void __fastcall FUN_00512e80(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + iVar2 * 4);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
        *(undefined1 *)(*(int *)(*(int *)(iVar1 + 8) + 0x88) + 0x170) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x14));
  }
  return;
}


