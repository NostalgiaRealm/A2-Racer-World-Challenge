
/* ==== FUN_0043a780 @ 0043a780 ==== 
 * signature: undefined FUN_0043a780(void)
 * body: 0043a780-0043a91a
 */

undefined4 __fastcall FUN_0043a780(int *param_1)

{
  short *psVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float local_10;
  int local_c [3];
  
  iVar4 = 0;
  local_c[0] = *(ushort *)((int)param_1 + 0x1a) - 1;
  local_c[2] = 0;
  local_10 = DAT_00655530;
  if (-1 < local_c[0]) {
    do {
      iVar6 = *(int *)(param_1[7] + local_c[0] * 4);
      if ((((**(int **)(iVar6 + 0x2c) << 0x1c) >> 0x1e |
           (int)*(char *)((int)*(int **)(iVar6 + 0x2c) + 0x7d)) &
          ((**(int **)(iVar6 + 0x28) << 0x1c) >> 0x1e |
          (int)*(char *)((int)*(int **)(iVar6 + 0x28) + 0x7d))) == 0) {
        uVar5 = (uint)*(ushort *)(iVar6 + 2);
        while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
          iVar3 = *(int *)(*(int *)(iVar6 + 4) + uVar5 * 4);
          if (*(char *)(*(int *)(iVar3 + 0x40) + 0x54) != '\x01') {
            *(int *)(*param_1 + 0x60) = *(int *)(*param_1 + 0x60) + 1;
            FUN_0043ab50();
          }
          if (*(float *)(*(int *)(iVar3 + 0x40) + 0x5c) < local_10) {
            local_10 = *(float *)(*(int *)(iVar3 + 0x40) + 0x5c);
            iVar4 = iVar3;
            local_c[2] = iVar6;
          }
        }
      }
      local_c[0] = local_c[0] + -1;
    } while (-1 < local_c[0]);
    if (iVar4 != 0) {
      iVar6 = 0x74;
      do {
        iVar3 = *(int *)(*(int *)(iVar4 + 0x40) + iVar6);
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x1d0) == 0)) {
          if (*(ushort *)(param_1 + 4) <= *(ushort *)((int)param_1 + 0x12)) {
            FUN_00428ee0();
          }
          *(int *)(param_1[5] + (uint)*(ushort *)((int)param_1 + 0x12) * 4) = iVar3;
          *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
          if (*(char *)(iVar3 + 0x7c) < '\b') {
            FUN_00436b40();
          }
        }
        iVar6 = iVar6 + -4;
      } while (0x6f < iVar6);
      psVar1 = (short *)(*(int *)(iVar4 + 0x40) + 0x52);
      *psVar1 = *psVar1 + 1;
      FUN_0043a380(local_c,*(undefined4 *)(*(int *)(iVar4 + 0x40) + 0x58),iVar4);
      iVar4 = 1;
      do {
        pbVar2 = (byte *)local_c[iVar4];
        if ((pbVar2 != (byte *)0x0) && ((*pbVar2 & 0xc) == 0)) {
          if (*(int *)(*(int *)(pbVar2 + 0x1d0) + 0x20) == 0) {
            FUN_0043a6c0(pbVar2,local_c[2]);
          }
          else {
            iVar3 = FUN_00437410(param_1[8]);
            iVar6 = *(ushort *)(iVar3 + 2) - 1;
            while (-1 < iVar6) {
              iVar6 = iVar6 + -1;
              *(undefined1 *)(*(int *)(*(int *)(*(int *)(iVar3 + 4) + 4 + iVar6 * 4) + 0x40) + 0x54)
                   = 0;
            }
          }
        }
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
      return 1;
    }
  }
  return 0;
}


