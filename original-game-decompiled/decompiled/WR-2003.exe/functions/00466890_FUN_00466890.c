
/* ==== FUN_00466890 @ 00466890 ==== 
 * signature: undefined FUN_00466890(void)
 * body: 00466890-00466949
 */

undefined4 __fastcall FUN_00466890(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0x88);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  iVar5 = 0;
  if (*(short *)(puVar2 + 5) != 0) {
    do {
      FUN_00478090(*(int *)(puVar2[4] + iVar5 * 4) + 8);
      iVar3 = __strcmpi((char *)(param_1 + 6),(char *)(*(int *)(param_1 + 0x10) + 6));
      FUN_004780a0();
      if (iVar3 == 0) {
        iVar5 = *(int *)(puVar2[4] + iVar5 * 4);
        goto LAB_004668f5;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(puVar2 + 5));
  }
  iVar5 = 0;
LAB_004668f5:
  iVar3 = FUN_00423d90(0x2c);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0045f6d0(iVar5 + 8,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                         *(undefined4 *)(iVar5 + 0x1c));
  }
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  return *(undefined4 *)(param_1 + 0x18);
}


