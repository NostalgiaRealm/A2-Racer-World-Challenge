
/* ==== FUN_0043b9b0 @ 0043b9b0 ==== 
 * signature: undefined FUN_0043b9b0(void)
 * body: 0043b9b0-0043bb6c
 */

undefined4 __fastcall FUN_0043b9b0(int *param_1)

{
  short *psVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  float local_10;
  int local_c;
  int local_8 [2];
  
  iVar5 = 0;
  local_8[1] = 0;
  local_10 = DAT_00663a18;
  local_c = *(ushort *)((int)param_1 + 0x1a) - 1;
  if (-1 < local_c) {
    do {
      iVar6 = *(int *)(param_1[7] + local_c * 4);
      if ((((**(int **)(iVar6 + 0x28) << 0x1c) >> 6 | (*(int **)(iVar6 + 0x28))[0x1f] << 0x10) &
          ((int)((**(uint **)(iVar6 + 0x2c) & 0xfffffffc) << 0x1c) >> 6 |
          ((*(uint **)(iVar6 + 0x2c))[0x1f] & 0xffffff00) << 0x10)) == 0) {
        uVar4 = (uint)*(ushort *)(iVar6 + 2);
        while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
          iVar2 = *(int *)(*(int *)(iVar6 + 4) + uVar4 * 4);
          if (*(char *)(*(int *)(iVar2 + 0x40) + 0x54) != '\x01') {
            *(int *)(*param_1 + 0x60) = *(int *)(*param_1 + 0x60) + 1;
            FUN_0043bdb0();
          }
          if (*(float *)(*(int *)(iVar2 + 0x40) + 0x5c) < local_10) {
            local_10 = *(float *)(*(int *)(iVar2 + 0x40) + 0x5c);
            iVar5 = iVar2;
            local_8[1] = iVar6;
          }
        }
      }
      local_c = local_c + -1;
    } while (-1 < local_c);
    if (iVar5 != 0) {
      iVar6 = 0x74;
      do {
        iVar2 = *(int *)(*(int *)(iVar5 + 0x40) + iVar6);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x1d0) == 0)) {
          if (*(ushort *)(param_1 + 4) <= *(ushort *)((int)param_1 + 0x12)) {
            FUN_00429870();
          }
          *(int *)(param_1[5] + (uint)*(ushort *)((int)param_1 + 0x12) * 4) = iVar2;
          *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
          if (*(int *)(iVar2 + 0x7c) * 0x1000000 < 0x8000000) {
            FUN_00437ba0();
          }
        }
        iVar6 = iVar6 + -4;
      } while (0x6f < iVar6);
      psVar1 = (short *)(*(int *)(iVar5 + 0x40) + 0x52);
      *psVar1 = *psVar1 + 1;
      FUN_0043b5b0(&local_c,*(undefined4 *)(*(int *)(iVar5 + 0x40) + 0x58),iVar5);
      piVar7 = local_8;
      iVar5 = 2;
      do {
        pbVar3 = (byte *)*piVar7;
        if ((pbVar3 != (byte *)0x0) && ((*pbVar3 & 0xc) == 0)) {
          if (*(int *)(*(int *)(pbVar3 + 0x1d0) + 0x20) == 0) {
            FUN_0043b8f0(pbVar3,local_8[1]);
          }
          else {
            iVar6 = FUN_004384b0(param_1[8]);
            uVar4 = (uint)*(ushort *)(iVar6 + 2);
            while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
              iVar2 = *(int *)(*(int *)(*(int *)(iVar6 + 4) + uVar4 * 4) + 0x40);
              *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) & 0xffffff00;
            }
          }
        }
        piVar7 = piVar7 + -1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return 1;
    }
  }
  return 0;
}


