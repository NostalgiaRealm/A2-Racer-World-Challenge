
/* ==== FUN_00490af0 @ 00490af0 ==== 
 * signature: undefined FUN_00490af0(void)
 * body: 00490af0-00490bd0
 */

float10 __thiscall FUN_00490af0(int param_1,int param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  float10 fVar3;
  undefined1 *puVar4;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [36];
  
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xd8 + param_2 * 4) + 0xc))();
  local_48 = *puVar1;
  local_44 = puVar1[1];
  local_40 = puVar1[2];
  puVar4 = auStack_24;
  (**(code **)(**(int **)(param_1 + 0xd8 + param_2 * 4) + 8))(puVar4);
  FUN_005ad7e0(puVar4);
  pfVar2 = (float *)FUN_005ad5b0(auStack_30,&local_48);
  if ((*(float *)(param_1 + 0x120) != 0.0) && (0.01 <= ABS(*(float *)(param_1 + 0x120)))) {
    fVar3 = (float10)fpatan((float10)*pfVar2 / (float10)*(float *)(param_1 + 0x120),(float10)1);
    if (fVar3 < (float10)0.0) {
      fVar3 = fVar3 * (float10)-1.0;
    }
    return fVar3;
  }
  return (float10)0.0;
}


