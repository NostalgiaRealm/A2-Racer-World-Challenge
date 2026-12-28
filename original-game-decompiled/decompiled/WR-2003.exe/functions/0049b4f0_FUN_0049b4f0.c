
/* ==== FUN_0049b4f0 @ 0049b4f0 ==== 
 * signature: undefined FUN_0049b4f0(void)
 * body: 0049b4f0-0049b68c
 */

void __fastcall FUN_0049b4f0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  float local_4;
  
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x74)) {
    piVar7 = &DAT_00664d74;
    do {
      if ((*(byte *)(*(byte *)(piVar7 + -3) + 0x78 + param_1) & 0x80) == 0) {
        local_4 = 0.0;
      }
      else {
        local_4 = 1.0;
      }
      iVar2 = *piVar7;
      *(float *)(iVar2 + 0x10) = local_4;
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar2 + 0x18);
      fVar8 = (float10)FUN_00499a00(local_4,0x3a83126f);
      local_4 = (float)fVar8;
      fVar8 = (float10)FUN_00499a80(local_4,0x3a83126f);
      *(float *)(iVar2 + 0x18) = (float)fVar8;
      iVar2 = *piVar7;
      if ((((*(char *)(*(int *)(iVar2 + 0xc) + 0xc) != '\0') && (0.001 < *(float *)(iVar2 + 0x18)))
          && (*(float *)(iVar2 + 0x14) <= 0.001)) ||
         (((*(char *)(*(int *)(iVar2 + 0xc) + 0xc) != '\0' && (0.001 < *(float *)(iVar2 + 0x14))) &&
          (*(float *)(iVar2 + 0x18) <= 0.001)))) {
        uVar3 = (uint)*(ushort *)(param_1 + 0x38);
        if ((uint)*(ushort *)(param_1 + 0x3a) < uVar3 + 1) {
          uVar5 = uVar3;
          if (*(ushort *)(param_1 + 0x38) < 2) {
            uVar5 = 1;
          }
          local_4 = (float)(uVar5 + uVar3);
          if ((uint)DAT_0063fdc4 < uVar5 + uVar3) {
            local_4 = (float)(uint)DAT_0063fdc4;
          }
          uVar4 = FUN_004e3200(&local_4);
          FUN_004770a0(*(int *)(param_1 + 0x34),
                       *(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x38) * 4,uVar4);
          FUN_0047bb80(*(undefined4 *)(param_1 + 0x34),(uint)*(ushort *)(param_1 + 0x3a) << 2);
          *(undefined4 *)(param_1 + 0x34) = uVar4;
          *(undefined2 *)(param_1 + 0x3a) = local_4._0_2_;
        }
        piVar1 = (int *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x38) * 4);
        if (piVar1 != (int *)0x0) {
          iVar2 = *piVar7;
          *piVar1 = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
        }
        *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + 1;
      }
      iVar6 = iVar6 + 1;
      piVar7 = piVar7 + 4;
    } while (iVar6 < *(int *)(param_1 + 0x74));
  }
  if (((*(byte *)(param_1 + 0xa2) & 0x80) == 0) && ((*(byte *)(param_1 + 0xae) & 0x80) == 0)) {
    *(undefined1 *)(param_1 + 0x178) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x178) = 1;
  return;
}


