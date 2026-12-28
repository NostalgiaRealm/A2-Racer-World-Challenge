
/* ==== FUN_00436b40 @ 00436b40 ==== 
 * signature: undefined FUN_00436b40(void)
 * body: 00436b40-00436c8c
 */

void __fastcall FUN_00436b40(byte *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  
  iVar7 = FUN_00436c90(0x24);
  *(int *)(param_1 + 0x1d0) = iVar7;
  *(undefined4 *)(iVar7 + 0x20) = 0;
  uVar2 = *(undefined4 *)(param_1 + 0xb4);
  uVar3 = *(undefined4 *)(param_1 + 0xb8);
  fVar4 = *(float *)(*(int *)(param_1 + 0xc) + 0xf8);
  fVar5 = *(float *)(*(int *)(param_1 + 0xc) + 0xfc);
  puVar6 = *(undefined4 **)(param_1 + 0x1d0);
  *puVar6 = *(undefined4 *)(param_1 + 0xb0);
  puVar6[1] = uVar2;
  pbVar1 = param_1 + 0x100;
  puVar6[2] = uVar3;
  iVar7 = *(int *)(param_1 + 0x1d0);
  *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)pbVar1;
  *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(param_1 + 0x10c);
  FUN_00424200(param_1 + 0xf0,pbVar1);
  FUN_00423dc0(param_1 + 0xf0,pbVar1,
               (((fVar4 - *(float *)(param_1 + 0x84)) + fVar5) - *(float *)(param_1 + 0x88)) *
               *(float *)(param_1 + 0x8c));
  FUN_00423b40(param_1 + 0x110);
  FUN_00428df0(param_1 + 0xd0,param_1 + 0xe0,
               ((fVar4 - *(float *)(param_1 + 0x84)) + fVar5) - *(float *)(param_1 + 0x88));
  if ((*param_1 & 0xc0) == 0) {
    fVar4 = *(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x8c);
    fVar8 = (float10)FUN_00553d60();
    *(float *)(param_1 + 0xb0) = (float)(fVar8 * (float10)fVar4);
    fVar8 = (float10)FUN_00553d60();
    *(float *)(param_1 + 0xb4) = (float)(fVar8 * (float10)fVar4);
    fVar8 = (float10)FUN_00553d60();
    *(float *)(param_1 + 0xb8) = (float)(fVar8 * (float10)fVar4);
  }
  return;
}


