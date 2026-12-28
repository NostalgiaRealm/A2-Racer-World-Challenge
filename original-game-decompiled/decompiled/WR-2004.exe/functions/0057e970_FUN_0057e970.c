
/* ==== FUN_0057e970 @ 0057e970 ==== 
 * signature: undefined FUN_0057e970(void)
 * body: 0057e970-0057eb2a
 */

void __thiscall FUN_0057e970(int param_1,float *param_2,float *param_3,char param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 local_54 [12];
  undefined1 local_48 [36];
  undefined1 local_24 [36];
  
  if (param_4 == '\0') {
    uVar7 = 0;
    if (*(int *)(param_1 + 0xf0) != 0) {
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar7 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x34))(param_2,param_3,1);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0xf0));
    }
  }
  else {
    uVar6 = FUN_005ad420(local_24,(float *)(param_1 + 0x2c));
    FUN_005ada10(local_48,uVar6);
    fVar4 = (*(float *)(param_1 + 0x50) * *param_2 +
             param_2[1] * *(float *)(param_1 + 0x54) + param_2[2] * *(float *)(param_1 + 0x58) +
            *param_3) - *(float *)(param_1 + 0x50);
    fVar2 = (param_2[4] * *(float *)(param_1 + 0x54) +
             param_2[5] * *(float *)(param_1 + 0x58) + param_2[3] * *(float *)(param_1 + 0x50) +
            param_3[1]) - *(float *)(param_1 + 0x54);
    fVar3 = (param_2[7] * *(float *)(param_1 + 0x54) +
             param_2[8] * *(float *)(param_1 + 0x58) + param_2[6] * *(float *)(param_1 + 0x50) +
            param_3[2]) - *(float *)(param_1 + 0x58);
    fVar5 = 1.0 / *(float *)(param_1 + 0x5c);
    FUN_004fa7b0(fVar5 * (fVar4 * *(float *)(param_1 + 0x2c) +
                         fVar2 * *(float *)(param_1 + 0x38) + fVar3 * *(float *)(param_1 + 0x44)),
                 (fVar4 * *(float *)(param_1 + 0x30) +
                 fVar2 * *(float *)(param_1 + 0x3c) + fVar3 * *(float *)(param_1 + 0x48)) * fVar5,
                 (fVar4 * *(float *)(param_1 + 0x34) +
                 fVar2 * *(float *)(param_1 + 0x40) + fVar3 * *(float *)(param_1 + 0x4c)) * fVar5);
    uVar7 = 0;
    if (*(int *)(param_1 + 0xf0) != 0) {
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar7 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x34))(local_48,local_54,1);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0xf0));
      return;
    }
  }
  return;
}


