
/* ==== FUN_0043f2a0 @ 0043f2a0 ==== 
 * signature: undefined FUN_0043f2a0(void)
 * body: 0043f2a0-0043f3b7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0043f2a0(byte *param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  undefined4 local_c;
  int iStack_8;
  undefined1 auStack_4 [4];
  
  uVar4 = (uint)*(ushort *)(param_1 + 0x6e);
  local_c = 0;
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x70) + uVar4 * 4) + 0x20);
    while (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 8);
      piVar6 = (int *)(*(short *)(iVar2 + 0x18) + iVar2);
      iVar2 = iVar3;
      if ((piVar6[5] & 0x3000U) == 0) {
        pbVar5 = *(byte **)(piVar6[10] + 0x98);
        if (pbVar5 == param_1) {
          pbVar5 = *(byte **)(piVar6[0x11] + 0x98);
        }
        if ((*pbVar5 & 0xc) == 0) {
          iVar3 = FUN_00437440();
          if (((iVar3 == 0) && (FUN_0042f020(), (piVar6[5] & 0xc000U) == 0)) &&
             ((float)piVar6[0x15] < _DAT_00655544)) {
            psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa4) + 0x10);
            *psVar1 = *psVar1 + 1;
            FUN_00438580(auStack_4,&iStack_8,*(undefined4 *)(param_1 + 0x178),1);
            psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa4) + 0x10);
            *psVar1 = *psVar1 + -1;
            FUN_00423740();
            if (iStack_8 == 1) {
              local_c = 1;
              FUN_00436980();
            }
          }
        }
        else if ((*param_1 & 0xc) != 0) {
          (**(code **)(*piVar6 + 0x10))(1);
        }
      }
    }
  }
  return local_c;
}


