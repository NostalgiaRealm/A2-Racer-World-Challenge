
/* ==== FUN_004ccb00 @ 004ccb00 ==== 
 * signature: undefined FUN_004ccb00(void)
 * body: 004ccb00-004ccc91
 */

void __thiscall FUN_004ccb00(int param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_10;
  ushort local_c;
  ushort local_a;
  float local_4;
  
  if (*(int *)(param_1 + 200) == 1) {
    iVar8 = 0;
    local_10 = 0;
    local_c = 0;
    local_a = 0;
    if (*(short *)(param_1 + 0xd5) != 0) {
      local_4 = -param_2;
      iVar6 = 0;
      do {
        iVar7 = *(int *)(param_1 + 0xd1) + iVar6;
        fVar2 = local_4 + *(float *)(iVar7 + 4);
        *(float *)(iVar7 + 4) = fVar2;
        if (fVar2 < 0.0) {
          *(undefined4 *)(iVar7 + 4) = 0;
        }
        if (1.0 < *(float *)(iVar7 + 4)) {
          *(undefined4 *)(iVar7 + 4) = 0x3f800000;
        }
        uVar3 = (uint)local_c;
        if ((uint)local_a < uVar3 + 1) {
          uVar5 = uVar3;
          if (uVar3 < 2) {
            uVar5 = 1;
          }
          uVar4 = uVar3 + uVar5;
          if ((uint)DAT_00631b00 < uVar3 + uVar5) {
            uVar4 = (uint)DAT_00631b00;
          }
          FUN_004de960(uVar4);
        }
        piVar1 = (int *)(local_10 + (uint)local_c * 8);
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar7;
          piVar1[1] = (int)local_4;
        }
        local_c = local_c + 1;
        iVar8 = iVar8 + 1;
        iVar6 = iVar6 + 0x1c;
      } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0xd5));
    }
    if (*(int *)(param_1 + 0x1a0) == 5) {
      iVar8 = 0;
      if (*(short *)(param_1 + 0xf0) != 0) {
        iVar6 = 0;
        do {
          *(undefined1 *)(iVar6 + 8 + *(int *)(param_1 + 0xec)) = 1;
          iVar8 = iVar8 + 1;
          iVar6 = iVar6 + 0x2c;
        } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0xf0));
      }
      iVar8 = 0;
      if (*(short *)(param_1 + 0xf0) != 0) {
        do {
          FUN_004d83f0(0xbf800000);
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0xf0));
      }
    }
    else {
      iVar8 = 0;
      if (*(short *)(param_1 + 0xf0) != 0) {
        iVar6 = 0;
        do {
          *(undefined1 *)(iVar6 + 8 + *(int *)(param_1 + 0xec)) = 1;
          iVar8 = iVar8 + 1;
          iVar6 = iVar6 + 0x2c;
        } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0xf0));
      }
    }
    if (*(int *)(param_1 + 0xb8) != 0) {
      FUN_004c8be0(&local_10);
    }
    FUN_00479a20(local_10,(uint)local_a << 3);
  }
  return;
}


