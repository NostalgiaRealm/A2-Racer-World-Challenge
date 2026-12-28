
/* ==== FUN_0043fdc0 @ 0043fdc0 ==== 
 * signature: undefined FUN_0043fdc0(void)
 * body: 0043fdc0-0043ffdc
 */

void __thiscall
FUN_0043fdc0(undefined4 *param_1,float *param_2,float param_3,float param_4,float param_5,
            float param_6,float param_7,float param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float local_8c;
  int local_88;
  undefined1 local_80 [64];
  undefined1 local_40 [64];
  
  local_88 = 0;
  fVar1 = param_3;
  fVar2 = param_4;
  while( true ) {
    fVar3 = fVar1;
    for (local_8c = (param_7 - param_8) *
                    ((((param_5 - param_3) + param_6) - param_4) / (param_9 - param_8)) + param_4;
        1.0 < local_8c; local_8c = local_8c - 1.0) {
      fVar3 = fVar3 + 1.0;
    }
    if (((byte)local_88 & 3) == 3) {
      if (0x40 < local_88) {
        param_2[1] = fVar2;
        *param_2 = fVar1;
        return;
      }
      for (local_8c = ((((param_3 - fVar3) + param_4) - local_8c) +
                      (((param_5 - fVar3) + param_6) - local_8c)) * 0.375 + local_8c; 1.0 < local_8c
          ; local_8c = local_8c - 1.0) {
        fVar3 = fVar3 + 1.0;
      }
    }
    FUN_00432c70(fVar3,local_8c,local_40);
    FUN_00432c70(fVar3,local_8c,local_80);
    fVar4 = (float10)(**(code **)*param_1)(local_40,local_80);
    if (ABS(fVar4 - (float10)param_7) < (float10)0.003) break;
    local_88 = local_88 + 1;
    if (fVar4 < (float10)param_7) {
      param_9 = (float)fVar4;
      param_5 = fVar3;
      param_6 = local_8c;
    }
    else {
      param_8 = (float)fVar4;
      fVar1 = fVar3;
      fVar2 = local_8c;
      param_3 = fVar3;
      param_4 = local_8c;
    }
  }
  param_2[1] = local_8c;
  *param_2 = fVar3;
  return;
}


