
/* ==== FUN_0043bd60 @ 0043bd60 ==== 
 * signature: undefined FUN_0043bd60(void)
 * body: 0043bd60-0043bee6
 */

void __thiscall FUN_0043bd60(int param_1,float *param_2,uint *param_3,int *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  param_5[8] = *param_2;
  param_5[9] = fVar1;
  param_5[10] = fVar2;
  FUN_00421e40(param_2,&local_30);
  if (*(char *)(param_1 + 0x60) == '\x01') {
    *(undefined1 *)(param_1 + 0x60) = 0;
    FUN_004204e0(param_4[1],param_3,&local_30,&local_40);
    if ((int)((uint)local_3c | (uint)local_38 | (uint)local_40) < 0) {
      param_5[0x15] = (float)((uint)param_5[0x15] & 0xfffffdff | 0x100);
    }
  }
  FUN_00420ed0(param_3,param_4[1],&local_40);
  fVar1 = *(float *)(param_1 + 0x4c);
  local_3c = local_3c * fVar1;
  local_38 = local_38 * fVar1;
  local_40 = local_40 * fVar1;
  FUN_00421fb0(&local_40,&local_20);
  pfVar3 = (float *)((*param_3 & 0xffff) * 0x10 + *param_4);
  pfVar4 = (float *)((*(uint *)((int)param_3 + *(int *)(&DAT_0062d8fc + ((uint)param_3 & 0xc))) &
                     0xffff) * 0x10 + *param_4);
  *(float *)(param_1 + 0x58) =
       (local_30 * local_40 + local_3c * local_2c + local_38 * local_28) -
       (local_40 * *pfVar3 + local_3c * pfVar3[1] + local_38 * pfVar3[2]);
  *param_5 = local_20 * -1.0;
  param_5[1] = local_1c * -1.0;
  param_5[2] = local_18 * -1.0;
  local_c = pfVar4[1] - pfVar3[1];
  local_8 = pfVar4[2] - pfVar3[2];
  local_10 = *pfVar4 - *pfVar3;
  FUN_00421fb0(&local_10,param_5 + 0x1e);
  return;
}


