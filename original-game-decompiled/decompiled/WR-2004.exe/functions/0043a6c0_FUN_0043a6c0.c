
/* ==== FUN_0043a6c0 @ 0043a6c0 ==== 
 * signature: undefined FUN_0043a6c0(void)
 * body: 0043a6c0-0043a777
 */

void __thiscall FUN_0043a6c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if (*(ushort *)(param_1 + 8) <= *(ushort *)(param_1 + 10)) {
    FUN_00428ee0();
  }
  *(int *)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 10) * 4) = param_2;
  *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
  *(undefined4 *)(*(int *)(param_2 + 0x1d0) + 0x20) = 1;
  uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x20) + 0x36);
joined_r0x0043a700:
  do {
    do {
      uVar4 = uVar4 - 1;
      if ((int)uVar4 < 0) {
        return;
      }
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x38) + uVar4 * 4);
    } while (((*(int *)(iVar1 + 0x28) != param_2) && (*(int *)(iVar1 + 0x2c) != param_2)) ||
            (iVar1 == param_3));
    iVar2 = *(ushort *)(param_1 + 0x1a) - 1;
    if (-1 < iVar2) {
      piVar3 = (int *)(*(int *)(param_1 + 0x1c) + iVar2 * 4);
      do {
        if (*piVar3 == iVar1) goto joined_r0x0043a700;
        iVar2 = iVar2 + -1;
        piVar3 = piVar3 + -1;
      } while (-1 < iVar2);
    }
    iVar2 = FUN_0043ecb0(*(int *)(param_1 + 0x20));
    if (0 < iVar2) {
      if (*(ushort *)(param_1 + 0x18) <= *(ushort *)(param_1 + 0x1a)) {
        FUN_00428ee0();
      }
      *(int *)(*(int *)(param_1 + 0x1c) + (uint)*(ushort *)(param_1 + 0x1a) * 4) = iVar1;
      *(short *)(param_1 + 0x1a) = *(short *)(param_1 + 0x1a) + 1;
    }
  } while( true );
}


