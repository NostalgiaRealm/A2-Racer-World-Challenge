
/* ==== FUN_004d2b00 @ 004d2b00 ==== 
 * signature: undefined FUN_004d2b00(void)
 * body: 004d2b00-004d2b41
 */

void __thiscall FUN_004d2b00(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0x1ac) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x1a8) + iVar2 * 4);
      if (param_2 == '\0') {
        *(undefined1 *)(iVar1 + 0xe4) = 0;
      }
      else {
        *(undefined1 *)(iVar1 + 0xe4) = 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x1ac));
  }
  return;
}


