
/* ==== FUN_004bb560 @ 004bb560 ==== 
 * signature: undefined FUN_004bb560(void)
 * body: 004bb560-004bb622
 */

void __thiscall FUN_004bb560(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = FUN_004b9a30(param_2 + 0x84,*(undefined4 *)(param_3 + 8));
  *(undefined4 *)(param_1 + 0x8c) = uVar3;
  *(undefined4 *)(param_3 + 8) = uVar3;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x134);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x138);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x13c);
  *(undefined4 *)(param_1 + 0x7c) = DAT_00658938;
  *(undefined4 *)(param_1 + 0x80) = DAT_0065893c;
  *(undefined4 *)(param_1 + 0x84) = DAT_00658940;
  iVar4 = 0;
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(uint *)(param_1 + 0x94) = *(ushort *)(param_1 + 0xc) - 1;
  if (*(ushort *)(param_1 + 0xc) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar5 * 4);
      if (*(char *)(iVar2 + 0x1c) != '\0') {
        *(undefined1 *)(iVar2 + 0x1c) = 0;
        *(undefined1 *)(iVar2 + 0x1d) = 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  if (*(short *)(param_1 + 0x14) != 0) {
    iVar5 = 0;
    do {
      puVar1 = (ushort *)(*(int *)(iVar5 + *(int *)(param_1 + 0x10)) + 0x14);
      *puVar1 = *puVar1 & 0xfffe;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x14));
  }
  return;
}


