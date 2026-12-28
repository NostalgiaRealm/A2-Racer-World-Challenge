
/* ==== FUN_00498640 @ 00498640 ==== 
 * signature: undefined FUN_00498640(void)
 * body: 00498640-004987c1
 */

float10 __thiscall FUN_00498640(uint param_1,undefined4 *param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  float10 fVar6;
  uint local_4;
  
  local_4 = param_1;
  FUN_00498900(&param_2,param_2);
  pfVar1 = (float *)(param_2 + 6);
  param_2[5] = param_2[6];
  param_2[4] = param_3;
  fVar6 = (float10)FUN_00499a00(param_3,0x3a83126f);
  param_3 = (float)fVar6;
  fVar6 = (float10)FUN_00499a80(param_3,0x3a83126f);
  *pfVar1 = (float)fVar6;
  param_3 = (float)fVar6;
  if ((*(char *)(param_2[3] + 0xc) != '\0') &&
     (((0.001 < (float)param_2[6] && ((float)param_2[5] <= 0.001)) ||
      ((*(char *)(param_2[3] + 0xc) != '\0' &&
       ((0.001 < (float)param_2[5] && ((float)param_2[6] <= 0.001)))))))) {
    uVar3 = (uint)*(ushort *)(param_1 + 0x38);
    if ((uint)*(ushort *)(param_1 + 0x3a) < uVar3 + 1) {
      uVar5 = uVar3;
      if (*(ushort *)(param_1 + 0x38) < 2) {
        uVar5 = 1;
      }
      local_4 = uVar5 + uVar3;
      if ((uint)DAT_0063fdc4 < uVar5 + uVar3) {
        local_4 = (uint)DAT_0063fdc4;
      }
      uVar4 = FUN_004e3200(&local_4);
      FUN_004770a0(*(int *)(param_1 + 0x34),
                   *(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x38) * 4,uVar4);
      FUN_0047bb80(*(undefined4 *)(param_1 + 0x34),(uint)*(ushort *)(param_1 + 0x3a) << 2);
      *(undefined2 *)(param_1 + 0x3a) = (undefined2)local_4;
      *(undefined4 *)(param_1 + 0x34) = uVar4;
    }
    if (*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x38) * 4 != 0) {
      FUN_0050fda0(&param_2);
    }
    *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = param_2[1];
    param_2[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
  }
  return (float10)param_3;
}


