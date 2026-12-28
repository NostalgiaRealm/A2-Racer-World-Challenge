
/* ==== FUN_004b1280 @ 004b1280 ==== 
 * signature: undefined FUN_004b1280(void)
 * body: 004b1280-004b1444
 */

void __thiscall FUN_004b1280(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  iVar2 = *(int *)(param_1 + 0x44);
  FUN_0047c060(param_2);
  iVar6 = *(int *)(param_1 + 0x3c);
  iVar7 = iVar6 + (uint)*(ushort *)(param_1 + 0x40) * 4;
  for (; iVar6 != iVar7; iVar6 = iVar6 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x3c),(uint)*(ushort *)(param_1 + 0x42) << 2);
  iVar7 = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  local_c = 0;
  iVar6 = FUN_0047c2a0(local_8 + 6,local_4);
  if (0 < iVar6) {
    do {
      FUN_0047c2d0(&local_10,local_8 + 6,local_4,iVar7);
      local_14 = 0;
      if (*(short *)(iVar2 + 0x10) != 0) {
        do {
          iVar7 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(iVar2 + 0xc) + local_14 * 4) + 8) +
                                    6),(char *)(local_10 + 6));
          if (iVar7 == 0) {
            uVar3 = (uint)*(ushort *)(param_1 + 0x40);
            iVar7 = *(int *)(iVar2 + 0xc);
            if ((uint)*(ushort *)(param_1 + 0x42) < uVar3 + 1) {
              uVar5 = uVar3;
              if (uVar3 < 2) {
                uVar5 = 1;
              }
              param_2 = uVar5 + uVar3;
              if ((uint)DAT_0063fdc4 < uVar5 + uVar3) {
                param_2 = (uint)DAT_0063fdc4;
              }
              uVar4 = FUN_004e3200(&param_2);
              FUN_004770a0(*(int *)(param_1 + 0x3c),
                           *(int *)(param_1 + 0x3c) + (uint)*(ushort *)(param_1 + 0x40) * 4,uVar4);
              FUN_0047bb80(*(undefined4 *)(param_1 + 0x3c),(uint)*(ushort *)(param_1 + 0x42) << 2);
              *(undefined4 *)(param_1 + 0x3c) = uVar4;
              *(undefined2 *)(param_1 + 0x42) = (undefined2)param_2;
            }
            piVar1 = (int *)(*(int *)(param_1 + 0x3c) + (uint)*(ushort *)(param_1 + 0x40) * 4);
            if (piVar1 != (int *)0x0) {
              iVar7 = *(int *)(iVar7 + local_14 * 4);
              *piVar1 = iVar7;
              if (iVar7 != 0) {
                *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
              }
            }
            *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + 1;
          }
          local_14 = local_14 + 1;
          iVar7 = local_c;
        } while (local_14 < (int)(uint)*(ushort *)(iVar2 + 0x10));
      }
      FUN_004780a0();
      iVar7 = iVar7 + 1;
      local_c = iVar7;
      iVar6 = FUN_0047c2a0(local_8 + 6,local_4);
    } while (iVar7 < iVar6);
  }
  FUN_004780a0();
  return;
}


