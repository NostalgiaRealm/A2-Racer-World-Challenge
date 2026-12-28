
/* ==== FUN_0043a380 @ 0043a380 ==== 
 * signature: undefined FUN_0043a380(void)
 * body: 0043a380-0043a555
 */

void __thiscall FUN_0043a380(float *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  float10 fVar1;
  float10 fVar2;
  float local_120;
  float local_11c;
  float local_118;
  undefined1 local_ac [32];
  undefined1 local_8c [80];
  undefined4 local_3c;
  float local_24;
  float local_20;
  float *local_1c;
  float *local_18;
  float local_14;
  float local_10;
  float local_c;
  float *local_8;
  float *local_4;
  
  FUN_00401000(local_ac,0x10,2,FUN_005af350);
  FUN_00401000(local_8c,0x10,2,FUN_005af350);
  local_20 = param_1[0x1d];
  if (local_20 == 0.0) {
    local_24 = *(float *)((int)param_1[0xd] + 0x98);
    local_20 = param_1[0x1c];
    local_120 = -*param_1;
    local_1c = param_1 + 0x2a;
    local_11c = -param_1[1];
    local_18 = param_1 + 0x26;
    local_118 = -param_1[2];
    local_8 = &local_120;
  }
  else {
    local_24 = param_1[0x1c];
    if (local_24 == 0.0) {
      local_24 = *(float *)((int)param_1[0xc] + 0x98);
    }
    local_1c = param_1 + 0x26;
    local_18 = param_1 + 0x2a;
    local_8 = param_1;
  }
  local_4 = param_1 + 4;
  local_14 = param_1[0x18];
  local_3c = 0;
  if ((*(int *)((int)local_24 + 0x10) == 0) && (*(int *)((int)local_20 + 0x10) == 0)) {
    fVar1 = (SQRT((float10)param_1[0x18]) + (float10)1.0) * (float10)*(float *)(param_4 + 0x44);
    fVar2 = (float10)fpatan(fVar1,(float10)1);
    fVar2 = fVar2 * fVar2;
    fVar2 = fVar2 * fVar2 * (float10)0.041666668 + ((float10)1.0 - (float10)0.5 * fVar2);
    local_10 = (float)fVar2;
    local_c = (float)(fVar2 * fVar1);
    if (*(char *)(param_4 + 0x34) != '\0') {
      FUN_0043a920(param_4);
    }
  }
  else {
    fVar1 = (SQRT((float10)param_1[0x18]) + (float10)1.0) * (float10)0.0;
    fVar2 = (float10)fpatan(fVar1,(float10)1);
    fVar2 = fVar2 * fVar2;
    fVar2 = fVar2 * fVar2 * (float10)0.041666668 + ((float10)1.0 - (float10)0.5 * fVar2);
    local_10 = (float)fVar2;
    local_c = (float)(fVar2 * fVar1);
  }
  FUN_00439140(param_2,1,(int)*(short *)((int)param_1 + 0x52),param_3);
  return;
}


