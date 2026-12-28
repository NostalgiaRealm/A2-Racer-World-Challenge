
/* ==== FUN_004962c0 @ 004962c0 ==== 
 * signature: undefined FUN_004962c0(void)
 * body: 004962c0-00496432
 */

float10 __thiscall FUN_004962c0(uint param_1,undefined4 *param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  float10 fVar6;
  uint local_4;
  
  local_4 = param_1;
  FUN_00496570(&param_2,param_2);
  pfVar1 = (float *)(param_2 + 6);
  param_2[5] = param_2[6];
  param_2[4] = param_3;
  fVar6 = (float10)FUN_004975c0(param_3,0x3a83126f);
  param_3 = (float)fVar6;
  fVar6 = (float10)FUN_00497640(param_3,0x3a83126f);
  *pfVar1 = (float)fVar6;
  param_3 = (float)fVar6;
  if ((*(char *)(param_2[3] + 0xc) != '\0') &&
     (((0.001 < (float)param_2[6] && ((float)param_2[5] <= 0.001)) ||
      ((*(char *)(param_2[3] + 0xc) != '\0' &&
       ((0.001 < (float)param_2[5] && ((float)param_2[6] <= 0.001)))))))) {
    uVar3 = (uint)*(ushort *)(param_1 + 0x38);
    if ((uint)*(ushort *)(param_1 + 0x3a) < uVar3 + 1) {
      uVar5 = uVar3;
      if (uVar3 < 2) {
        uVar5 = 1;
      }
      local_4 = uVar3 + uVar5;
      if ((uint)DAT_00631b00 < uVar3 + uVar5) {
        local_4 = (uint)DAT_00631b00;
      }
      uVar4 = FUN_0048be90(&local_4);
      FUN_0049a480(*(int *)(param_1 + 0x34),
                   *(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x38) * 4,uVar4);
      FUN_00479a20(*(undefined4 *)(param_1 + 0x34),(uint)*(ushort *)(param_1 + 0x3a) << 2);
      *(undefined2 *)(param_1 + 0x3a) = (undefined2)local_4;
      *(undefined4 *)(param_1 + 0x34) = uVar4;
    }
    if (*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x38) * 4 != 0) {
      FUN_004bf620(&param_2);
    }
    *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = param_2[1];
    param_2[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      param_2[1] = -1;
      (**(code **)*param_2)(1);
    }
  }
  return (float10)param_3;
}


