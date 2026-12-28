
/* ==== FUN_00441c30 @ 00441c30 ==== 
 * signature: undefined FUN_00441c30(void)
 * body: 00441c30-00441e1f
 */

undefined4 __thiscall FUN_00441c30(int *param_1,int *param_2,uint *param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  uint *puVar10;
  float10 fVar11;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar6 = param_4;
  puVar10 = param_3;
  FUN_004225f0(*param_2 + 0x4c,&local_30);
  FUN_00420b80(param_4[1],param_3,&local_30,&local_20);
  if (((local_1c | local_18 | local_20) & 0x80000000) != 0) {
    param_4 = (int *)0x60ad78ec;
    param_3 = (uint *)0x0;
    iVar8 = 3;
    do {
      fVar11 = (float10)FUN_00421aa0(&local_30,piVar6[1],puVar10);
      if (fVar11 < (float10)(float)param_4) {
        param_4 = (int *)(float)fVar11;
        param_3 = puVar10;
      }
      puVar10 = (uint *)((int)puVar10 + *(int *)(&DAT_0063b9ec + ((uint)puVar10 & 0xc)));
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    uVar7 = FUN_004436e0(param_2,param_3,piVar6);
    return uVar7;
  }
  pfVar9 = (float *)((*param_3 & 0xffff) * 0x10 + *param_4);
  FUN_004215f0(param_3,param_4[1],&local_40);
  FUN_0041ee80();
  FUN_00422760(&local_40,&local_10);
  iVar8 = *param_1;
  *(undefined4 *)(iVar8 + 0x60) = local_10;
  *(undefined4 *)(iVar8 + 100) = local_c;
  *(undefined4 *)(iVar8 + 0x68) = local_8;
  iVar8 = param_4[4];
  fVar1 = pfVar9[2];
  fVar2 = pfVar9[1];
  fVar3 = *pfVar9;
  *(uint **)(iVar8 + 0x14) = param_3;
  *(undefined2 *)(iVar8 + 0x1a) = 2;
  fVar1 = (local_40 * local_30 + local_2c * local_3c + local_28 * local_38) -
          (local_40 * fVar3 + local_3c * fVar2 + local_38 * fVar1);
  if (0.0 <= fVar1) {
    *(float *)(*param_1 + 0x54) = fVar1 - *(float *)(*param_1 + 0x50);
    iVar8 = param_4[2];
    iVar4 = *param_2;
    iVar5 = *param_1;
    *(float *)(iVar5 + 0x58) =
         (*(float *)(iVar4 + 0x5c) - *(float *)(iVar8 + 0x5c)) * *(float *)(iVar5 + 0x60) +
         (*(float *)(iVar4 + 100) - *(float *)(iVar8 + 100)) * *(float *)(iVar5 + 0x68) +
         (*(float *)(iVar4 + 0x60) - *(float *)(iVar8 + 0x60)) * *(float *)(iVar5 + 100);
    return 1;
  }
  iVar8 = param_4[4];
  *(uint **)(iVar8 + 0x14) = param_3;
  *(undefined2 *)(iVar8 + 0x1a) = 5;
  param_1[2] = (int)local_30;
  param_1[3] = (int)local_2c;
  param_1[4] = (int)local_28;
  return 3;
}


