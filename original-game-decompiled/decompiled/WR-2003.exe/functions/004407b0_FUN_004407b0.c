
/* ==== FUN_004407b0 @ 004407b0 ==== 
 * signature: undefined FUN_004407b0(void)
 * body: 004407b0-004408d5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004407b0(byte *param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int *piVar7;
  undefined4 local_10;
  int iStack_8;
  undefined1 auStack_4 [4];
  
  uVar5 = 0;
  local_10 = 0;
  iVar4 = *(ushort *)(param_1 + 0x6e) - 1;
  if (iVar4 < 0) {
    return 0;
  }
  do {
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x70) + iVar4 * 4) + 0x20);
    while (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 8);
      piVar7 = (int *)(*(short *)(iVar2 + 0x18) + iVar2);
      iVar2 = iVar3;
      uVar5 = local_10;
      if ((piVar7[5] & 0x3000U) == 0) {
        pbVar6 = *(byte **)(piVar7[10] + 0x98);
        if (pbVar6 == param_1) {
          pbVar6 = *(byte **)(piVar7[0x11] + 0x98);
        }
        if ((*pbVar6 & 0xc) == 0) {
          iVar3 = FUN_004384f0();
          if (((iVar3 == 0) && (FUN_0042fd40(), (piVar7[5] & 0xc000U) == 0)) &&
             ((float)piVar7[0x15] < _DAT_00663a2c)) {
            psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa4) + 0x10);
            *psVar1 = *psVar1 + 1;
            FUN_00439660(auStack_4,&iStack_8,*(undefined4 *)(param_1 + 0x178),1);
            psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa4) + 0x10);
            *psVar1 = *psVar1 + -1;
            FUN_00423ef0();
            if (iStack_8 == 1) {
              local_10 = 1;
              FUN_004379c0();
              uVar5 = local_10;
            }
          }
        }
        else if (((*param_1 & 0xc) != 0) && (piVar7 != (int *)0x0)) {
          (**(code **)(*piVar7 + 0x10))(1);
        }
      }
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  return uVar5;
}


