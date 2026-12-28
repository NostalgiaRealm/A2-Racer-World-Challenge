
/* ==== FUN_00477570 @ 00477570 ==== 
 * signature: undefined FUN_00477570(void)
 * body: 00477570-004775b6
 */

undefined4 __fastcall FUN_00477570(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  uVar2 = 0;
  if (*(short *)(iVar1 + 2) != 0) {
    do {
      iVar1 = FUN_0055a1ab(*(undefined1 *)(iVar1 + 6 + uVar2));
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = *param_1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(iVar1 + 2));
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


