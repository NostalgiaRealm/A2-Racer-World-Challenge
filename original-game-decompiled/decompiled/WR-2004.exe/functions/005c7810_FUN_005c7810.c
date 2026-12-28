
/* ==== FUN_005c7810 @ 005c7810 ==== 
 * signature: undefined FUN_005c7810(void)
 * body: 005c7810-005c79bb
 */

void __thiscall FUN_005c7810(int *param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float unaff_ESI;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  float unaff_retaddr;
  float fVar8;
  float local_c;
  
  if ((float)param_1[0x50] != param_2) {
    fVar2 = (float)param_1[0x50];
    iVar3 = param_1[0xf];
    local_c = 1.0;
    if (3 < param_1[2]) {
      (**(code **)(*param_1 + 0x44))();
      fVar6 = (float10)(**(code **)(*param_1 + 0x48))();
      local_c = (float)fVar6;
    }
    fVar6 = (float10)(**(code **)(*param_1 + 0x38))(*(undefined4 *)(iVar3 + 0x7c));
    pfVar1 = (float *)(*(int *)(param_1[4] + 0x98) + 0x90 + *(int *)(iVar3 + 0x78) * 4);
    *pfVar1 = (float)((float10)*pfVar1 -
                     ((float10)local_c / (float10)unaff_ESI) * fVar6 * (float10)(float)param_1[0x4c]
                     );
    param_1[0x50] = (int)unaff_retaddr;
    FUN_00429ae0(iVar3);
    iVar3 = param_1[2];
    iVar4 = param_1[3];
    uVar5 = 0;
    if (0 < iVar3 / iVar4) {
      do {
        fVar8 = unaff_retaddr;
        if ((uVar5 & 1) != (uint)(0.0 < unaff_retaddr)) {
          if (param_1[2] < 4) {
            fVar8 = (float)param_1[0x50];
          }
          else {
            fVar6 = (float10)(float)param_1[0x50];
            fVar7 = ABS(fVar6);
            fVar8 = (float)param_1[0x50];
            if ((float10)0.001 <= fVar7) {
              fVar7 = (float10)fptan(fVar7);
              fVar7 = (float10)fpatan(((float10)unaff_ESI * fVar7) /
                                      (fVar7 * (float10)(param_2 - fVar2) + (float10)unaff_ESI),
                                      (float10)1);
              if ((float10)0.0 <= fVar6) {
                fVar8 = (float)fVar7 * 1.0;
              }
              else {
                fVar8 = (float)fVar7 * -1.0;
              }
            }
          }
        }
        (**(code **)(*param_1 + 4))(uVar5,fVar8);
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < iVar3 / iVar4);
    }
    if (4 < param_1[2]) {
      (**(code **)(*param_1 + 4))(4,unaff_retaddr * 0.5);
      (**(code **)(*param_1 + 4))(5,unaff_retaddr * 0.5);
    }
  }
  return;
}


