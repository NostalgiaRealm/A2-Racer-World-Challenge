
/* ==== FUN_00446bc0 @ 00446bc0 ==== 
 * signature: undefined FUN_00446bc0(void)
 * body: 00446bc0-00446d86
 */

undefined4 __thiscall FUN_00446bc0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  puVar4 = *(undefined4 **)(param_2 + 0x20);
  local_24 = 0;
  do {
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    if (local_24 < *(short *)(param_2 + 0x40)) {
LAB_00446d59:
      fVar1 = 0.0;
    }
    else {
      fVar1 = *(float *)(*(int *)(param_1 + 0x14) + local_24 * 4);
      if (fVar1 <= 0.0) {
        if (fVar1 != 0.0) {
          if ((int)puVar4[0x19] < 0) {
            puVar4[0x19] = 0;
          }
          iVar5 = puVar4[0x19];
          puVar4[0x19] = iVar5 + 1;
          if (9 < iVar5 + 1) {
            puVar4[0x19] = 0;
          }
          goto LAB_00446c5b;
        }
        puVar4[0x19] = 0;
        fVar1 = (float)puVar4[0x15] * **(float **)(param_1 + 0x20) * 0.0;
      }
      else {
        if ((int)puVar4[0x19] < 0) {
          puVar4[0x19] = puVar4[0x19] + -1;
        }
        else {
          puVar4[0x19] = 0xffffffff;
        }
LAB_00446c5b:
        pfVar6 = (float *)puVar4[0x10];
        fVar7 = pfVar6[0x1c];
        if (fVar7 != 0.0) {
          local_20 = pfVar6[0x2e] * *(float *)((int)fVar7 + 0x34);
          local_1c = pfVar6[0x2f] * *(float *)((int)fVar7 + 0x38);
          local_18 = pfVar6[0x30] * *(float *)((int)fVar7 + 0x3c);
          FUN_00428df0((int)fVar7 + 0x90,&local_20,-fVar1);
          FUN_00428df0((int)fVar7 + 0xa0,pfVar6,-(*(float *)((int)fVar7 + 0x40) * fVar1));
        }
        fVar7 = pfVar6[0x1d];
        if (fVar7 != 0.0) {
          local_10 = pfVar6[0x32] * *(float *)((int)fVar7 + 0x34);
          local_c = pfVar6[0x33] * *(float *)((int)fVar7 + 0x38);
          local_8 = pfVar6[0x34] * *(float *)((int)fVar7 + 0x3c);
          FUN_00428df0((int)fVar7 + 0x90,&local_10,fVar1);
          fVar8 = *(float *)((int)fVar7 + 0x40) * fVar1;
          fVar2 = pfVar6[1];
          fVar3 = pfVar6[2];
          *(float *)((int)fVar7 + 0xa0) = fVar8 * *pfVar6 + *(float *)((int)fVar7 + 0xa0);
          *(float *)((int)fVar7 + 0xa4) = fVar8 * fVar2 + *(float *)((int)fVar7 + 0xa4);
          *(float *)((int)fVar7 + 0xa8) = fVar8 * fVar3 + *(float *)((int)fVar7 + 0xa8);
        }
      }
      if (fVar1 < 0.0) goto LAB_00446d59;
    }
    local_24 = local_24 + 1;
    puVar4[0x15] = fVar1 * *(float *)(*(int *)(param_1 + 0x20) + 4);
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}


