
/* ==== FUN_004e1b20 @ 004e1b20 ==== 
 * signature: undefined FUN_004e1b20(void)
 * body: 004e1b20-004e1d81
 */

undefined4 __thiscall
FUN_004e1b20(int param_1,int *param_2,float param_3,float param_4,int *param_5,int *param_6,
            undefined1 param_7)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  uVar4 = (**(code **)(**(int **)(param_1 + 8) + 0x50))(*param_2 + 6);
  if (uVar4 != 0) {
    cVar3 = FUN_00407a70(&DAT_00666f00);
    puVar5 = (undefined4 *)(-(uint)(cVar3 != '\0') & uVar4);
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + 1;
      iVar6 = FUN_00423d90(0x20);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        FUN_0041b670(0);
        FUN_0041b740(0);
        *(undefined4 *)(iVar6 + 4) = 0;
        *(undefined4 *)(iVar6 + 0xc) = 0;
        *(undefined4 *)(iVar6 + 8) = 0;
        *(undefined4 *)(iVar6 + 0x10) = 0x3f800000;
        *(undefined4 *)(iVar6 + 0x14) = 3;
        *(undefined4 *)(iVar6 + 0x18) = 0xffffffff;
        *(undefined1 *)(iVar6 + 0x1c) = 0;
      }
      puVar5[1] = puVar5[1] + 1;
      FUN_004e1590(puVar5);
      fVar2 = *(float *)(iVar6 + 0xc);
      *(float *)(iVar6 + 0xc) = param_3 / 30.0;
      *(float *)(iVar6 + 8) = param_3 / 30.0 + (*(float *)(iVar6 + 8) - fVar2);
      *(undefined1 *)(iVar6 + 0x1c) = param_7;
      *(int **)(iVar6 + 0x10) = param_2;
      *(float *)(iVar6 + 8) = param_4 / 30.0 + *(float *)(iVar6 + 0xc);
      iVar7 = __strcmpi((char *)(*param_5 + 6),PTR_s_Normal_00644adc);
      if (iVar7 == 0) {
        *(undefined4 *)(iVar6 + 0x14) = 0;
      }
      else {
        iVar7 = __strcmpi((char *)(*param_5 + 6),PTR_s_Backwards_00644ae0);
        if (iVar7 == 0) {
          *(undefined4 *)(iVar6 + 0x14) = 1;
        }
        else {
          iVar7 = __strcmpi((char *)(*param_5 + 6),PTR_s_Looped_00644ae4);
          if (iVar7 == 0) {
            *(undefined4 *)(iVar6 + 0x14) = 2;
          }
          else {
            *(undefined4 *)(iVar6 + 0x14) = 3;
          }
        }
      }
      uVar4 = 0;
      if (*(short *)(param_1 + 0x18) != 0) {
        do {
          iVar7 = __strcmpi((char *)(*(int *)(*(int *)(param_1 + 0x14) + uVar4 * 4) + 6),
                            (char *)(*param_6 + 6));
          if (iVar7 == 0) {
            *(uint *)(iVar6 + 0x18) = uVar4;
            break;
          }
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < (int)(uint)*(ushort *)(param_1 + 0x18));
      }
      if (uVar4 == *(ushort *)(param_1 + 0x18)) {
        *(uint *)(iVar6 + 0x18) = (uint)*(ushort *)(param_1 + 0x18);
        uVar4 = (uint)*(ushort *)(param_1 + 0x18);
        if ((uint)*(ushort *)(param_1 + 0x1a) < uVar4 + 1) {
          uVar8 = uVar4;
          if (*(ushort *)(param_1 + 0x18) < 2) {
            uVar8 = 1;
          }
          uVar9 = uVar8 + uVar4;
          if ((uint)DAT_0063fdc4 < uVar8 + uVar4) {
            uVar9 = (uint)DAT_0063fdc4;
          }
          FUN_0041bce0(uVar9);
        }
        if (*(int *)(param_1 + 0x14) + (uint)*(ushort *)(param_1 + 0x18) * 4 != 0) {
          FUN_00478090(param_6);
        }
        *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + 1;
      }
      if (*(int *)(iVar6 + 0x14) == 1) {
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar6 + 8);
      }
      else {
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar6 + 0xc);
      }
      uVar4 = (uint)*(ushort *)(param_1 + 0x10);
      if ((uint)*(ushort *)(param_1 + 0x12) < uVar4 + 1) {
        uVar8 = 1;
        if (1 < *(ushort *)(param_1 + 0x10)) {
          uVar8 = uVar4;
        }
        uVar9 = uVar8 + uVar4;
        if ((uint)DAT_0063fdc4 < uVar8 + uVar4) {
          uVar9 = (uint)DAT_0063fdc4;
        }
        FUN_0048de20(uVar9);
      }
      piVar1 = (int *)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4);
      if (piVar1 != (int *)0x0) {
        *piVar1 = iVar6;
      }
      *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
      piVar1 = puVar5 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar5)(1);
      }
      return 1;
    }
  }
  return 0;
}


