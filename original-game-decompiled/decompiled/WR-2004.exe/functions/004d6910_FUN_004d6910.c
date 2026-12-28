
/* ==== FUN_004d6910 @ 004d6910 ==== 
 * signature: undefined FUN_004d6910(void)
 * body: 004d6910-004d6b46
 */

void __thiscall FUN_004d6910(int param_1,undefined4 param_2,float *param_3,int param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float *pfStack_3c;
  float fStack_38;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  float fStack_20;
  float local_1c;
  undefined4 uStack_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar6 = param_4;
  if ((*(char *)(param_1 + 0xd) != '\0') ||
     (fVar2 = *param_3 - *(float *)(param_1 + 0x10), fVar4 = param_3[1] - *(float *)(param_1 + 0x14)
     , fVar3 = param_3[2] - *(float *)(param_1 + 0x18),
     100.0 < fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3)) {
    piVar1 = *(int **)(*(int *)(param_4 + 0xc) + 0x60);
    if (piVar1 != (int *)0x0) {
      fStack_38 = (float)param_2;
      pfStack_3c = &local_1c;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      (**(code **)(*piVar1 + 0x50))(param_3,&local_10,&param_3);
      if (*(int *)(param_1 + 0xac) != 0x3f800000) {
        pfVar5 = (float *)((float)puStack_24 * *(float *)(param_1 + 0xac));
        fStack_20 = fStack_20 * *(float *)(param_1 + 0xac);
        local_1c = local_1c * *(float *)(param_1 + 0xac);
        puStack_24 = pfVar5;
        if (1.0 < (float)pfVar5) {
          puStack_24 = (undefined4 *)((float)pfVar5 / (float)pfVar5);
          fStack_20 = fStack_20 * (1.0 / (float)pfVar5);
          local_1c = (1.0 / (float)pfVar5) * local_1c;
        }
        if (1.0 < fStack_20) {
          puStack_24 = (undefined4 *)((float)puStack_24 * (1.0 / fStack_20));
          local_1c = local_1c / fStack_20;
          fStack_20 = (1.0 / fStack_20) * fStack_20;
        }
        if (1.0 < local_1c) {
          fVar2 = 1.0 / local_1c;
          puStack_24 = (undefined4 *)((float)puStack_24 * fVar2);
          fStack_20 = fStack_20 * fVar2;
          local_1c = fVar2 * local_1c;
        }
      }
      if (local_1c + fStack_20 + (float)puStack_24 < *(float *)(param_1 + 0x80)) {
        puStack_24 = *(undefined4 **)(param_1 + 0x70);
        fStack_20 = *(float *)(param_1 + 0x74);
        local_1c = *(float *)(param_1 + 0x78);
        uStack_18 = *(undefined4 *)(param_1 + 0x7c);
      }
      pfStack_3c = (float *)puStack_24;
      fStack_38 = fStack_20;
      if ((((*(char *)(param_1 + 0xc) != '\0') || ((float)puStack_24 != *(float *)(param_1 + 0x20)))
          || (fStack_20 != *(float *)(param_1 + 0x24))) || (local_1c != *(float *)(param_1 + 0x28)))
      {
        FUN_004d6730(&pfStack_3c,*(undefined4 *)(iVar6 + 4));
      }
      *(undefined4 *)(param_1 + 0x10) = unaff_EDI;
      *(undefined4 *)(param_1 + 0x14) = unaff_ESI;
      *(undefined4 *)(param_1 + 0x18) = uStack_28;
      *(undefined1 *)(param_1 + 0xd) = 0;
    }
  }
  return;
}


