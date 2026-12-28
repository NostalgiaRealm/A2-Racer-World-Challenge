
/* ==== FUN_00464bc0 @ 00464bc0 ==== 
 * signature: undefined FUN_00464bc0(void)
 * body: 00464bc0-00464c7e
 */

undefined4 __fastcall FUN_00464bc0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0x88);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  iVar4 = 0;
  if (*(short *)(puVar1 + 5) != 0) {
    do {
      FUN_00475e60(*(int *)(puVar1[4] + iVar4 * 4) + 8);
      iVar2 = __strcmpi((char *)(param_1 + 6),(char *)(*(int *)(param_1 + 0x10) + 6));
      FUN_00475e70();
      if (iVar2 == 0) {
        iVar4 = *(int *)(puVar1[4] + iVar4 * 4);
        goto LAB_00464c2a;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(puVar1 + 5));
  }
  iVar4 = 0;
LAB_00464c2a:
  iVar2 = thunk_FUN_00479a60(0x2c);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0045dcc0(iVar4 + 8,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                         *(undefined4 *)(iVar4 + 0x1c));
  }
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  iVar4 = puVar1[1];
  puVar1[1] = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  return *(undefined4 *)(param_1 + 0x18);
}


