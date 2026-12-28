
/* ==== FUN_004d0950 @ 004d0950 ==== 
 * signature: undefined FUN_004d0950(void)
 * body: 004d0950-004d0b03
 */

void __thiscall FUN_004d0950(int param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_c;
  ushort local_8;
  ushort uStack_6;
  
  fVar4 = param_2;
  if (*(int *)(param_1 + 200) == 1) {
    iVar8 = 0;
    local_c = 0;
    local_8 = 0;
    uStack_6 = 0;
    if (*(short *)(param_1 + 0xd5) != 0) {
      param_2 = 0.0;
      do {
        iVar7 = *(int *)(param_1 + 0xd1) + (int)param_2;
        fVar2 = -fVar4 + *(float *)(iVar7 + 4);
        *(float *)(iVar7 + 4) = fVar2;
        if (fVar2 < 0.0) {
          *(undefined4 *)(iVar7 + 4) = 0;
        }
        if (1.0 < *(float *)(iVar7 + 4)) {
          *(undefined4 *)(iVar7 + 4) = 0x3f800000;
        }
        uVar5 = CONCAT22(uStack_6,local_8);
        uVar3 = (uint)local_8;
        if ((uint)uStack_6 < uVar3 + 1) {
          uVar5 = uVar3;
          if (uVar3 < 2) {
            uVar5 = 1;
          }
          uVar6 = uVar3 + uVar5;
          if ((uint)DAT_0063fdc4 < uVar3 + uVar5) {
            uVar6 = (uint)DAT_0063fdc4;
          }
          FUN_004e2bc0(uVar6);
          uVar5 = CONCAT22(uStack_6,local_8);
        }
        piVar1 = (int *)(local_c + (uVar5 & 0xffff) * 8);
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar7;
          piVar1[1] = (int)-fVar4;
        }
        local_8 = local_8 + 1;
        iVar8 = iVar8 + 1;
        param_2 = (float)((int)param_2 + 0x1c);
      } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0xd5));
    }
    if (*(int *)(param_1 + 0x1a0) == 5) {
      iVar8 = 0;
      if (*(short *)(param_1 + 0xf0) != 0) {
        iVar7 = 0;
        do {
          *(undefined1 *)(iVar7 + 8 + *(int *)(param_1 + 0xec)) = 1;
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + 0x2c;
        } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0xf0));
      }
      iVar8 = 0;
      if (*(short *)(param_1 + 0xf0) != 0) {
        do {
          FUN_004dc460(0xbf800000);
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0xf0));
      }
    }
    else {
      iVar8 = 0;
      if (*(short *)(param_1 + 0xf0) != 0) {
        iVar7 = 0;
        do {
          *(undefined1 *)(*(int *)(param_1 + 0xec) + 8 + iVar7) = 1;
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + 0x2c;
        } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0xf0));
      }
    }
    if (*(int *)(param_1 + 0xb8) != 0) {
      FUN_004cc950(&local_c);
    }
    FUN_0047bb80(local_c,(uint)uStack_6 << 3);
  }
  return;
}


