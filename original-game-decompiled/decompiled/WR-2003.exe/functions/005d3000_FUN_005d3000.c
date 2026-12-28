
/* ==== FUN_005d3000 @ 005d3000 ==== 
 * signature: undefined FUN_005d3000(void)
 * body: 005d3000-005d31ab
 */

void __thiscall FUN_005d3000(int *param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float unaff_ESI;
  uint uVar6;
  float10 fVar7;
  float unaff_retaddr;
  float local_c;
  
  if ((float)param_1[0x50] != param_2) {
    fVar2 = (float)param_1[0x50];
    iVar3 = param_1[0xf];
    local_c = 1.0;
    if (3 < param_1[2]) {
      (**(code **)(*param_1 + 0x44))();
      fVar7 = (float10)(**(code **)(*param_1 + 0x48))();
      local_c = (float)fVar7;
    }
    fVar7 = (float10)(**(code **)(*param_1 + 0x38))(*(undefined4 *)(iVar3 + 0x7c));
    pfVar1 = (float *)(*(int *)(param_1[4] + 0x98) + 0x90 + *(int *)(iVar3 + 0x78) * 4);
    *pfVar1 = (float)((float10)*pfVar1 -
                     ((fVar7 * (float10)local_c) / (float10)unaff_ESI) *
                     (float10)(float)param_1[0x4c]);
    param_1[0x50] = (int)unaff_retaddr;
    FUN_0042a4d0(iVar3);
    iVar3 = param_1[2];
    iVar4 = param_1[3];
    uVar6 = 0;
    if (0 < iVar3 / iVar4) {
      do {
        if ((uVar6 & 1) == (uint)(0.0 < unaff_retaddr)) {
          iVar5 = *param_1;
          local_c = unaff_retaddr;
        }
        else {
          if (param_1[2] < 4) {
            local_c = (float)param_1[0x50];
          }
          else {
            local_c = (float)param_1[0x50];
            fVar7 = ABS((float10)local_c);
            if ((float10)0.001 <= fVar7) {
              fVar7 = (float10)fptan(fVar7);
              fVar7 = (float10)fpatan((fVar7 * (float10)unaff_ESI) /
                                      (fVar7 * (float10)(param_2 - fVar2) + (float10)unaff_ESI),
                                      (float10)1);
              if ((float10)0.0 <= (float10)local_c) {
                local_c = (float)fVar7 * 1.0;
              }
              else {
                local_c = (float)fVar7 * -1.0;
              }
            }
          }
          iVar5 = *param_1;
        }
        (**(code **)(iVar5 + 4))(uVar6,local_c);
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < iVar3 / iVar4);
    }
    if (4 < param_1[2]) {
      (**(code **)(*param_1 + 4))(4,unaff_retaddr * 0.5);
      (**(code **)(*param_1 + 4))(5,unaff_retaddr * 0.5);
    }
  }
  return;
}


