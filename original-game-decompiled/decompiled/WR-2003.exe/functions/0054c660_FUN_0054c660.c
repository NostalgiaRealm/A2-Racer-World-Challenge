
/* ==== FUN_0054c660 @ 0054c660 ==== 
 * signature: undefined FUN_0054c660(void)
 * body: 0054c660-0054c7f7
 */

void __fastcall FUN_0054c660(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)(*(int *)(*(int *)(param_1 + 0x88) + 0x14) + 0x30) == '\0') {
    return;
  }
  local_18 = *(float *)(param_1 + 0x1c0);
  local_14 = *(float *)(param_1 + 0x1c4);
  local_10 = *(float *)(param_1 + 0x1c8);
  if (*(int *)(param_1 + 0x228) == 0) {
    if (*(int *)(param_1 + 0x298) < 0) {
      iVar5 = FUN_004c0650(&local_18,0);
      iVar6 = FUN_004c0650(&local_18,1);
      fVar1 = *(float *)(iVar5 + 0x24) - local_18;
      fVar3 = *(float *)(iVar5 + 0x28) - local_14;
      fVar2 = *(float *)(iVar5 + 0x2c) - local_10;
      local_c = *(float *)(iVar6 + 0x24) - local_18;
      local_8 = *(float *)(iVar6 + 0x28) - local_14;
      local_4 = *(float *)(iVar6 + 0x2c) - local_10;
      if (SQRT(local_c * local_c + local_8 * local_8 + local_4 * local_4) <=
          SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2)) {
        *(undefined4 *)(param_1 + 0x298) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x298) = 0;
        iVar6 = iVar5;
      }
    }
    else {
      iVar6 = FUN_004c0650(&local_18,*(int *)(param_1 + 0x298));
    }
  }
  else {
    iVar6 = FUN_004c06e0(&local_18,*(int *)(param_1 + 0x228),*(undefined4 *)(param_1 + 0x298));
  }
  iVar5 = *(int *)(param_1 + 0x254);
  if ((iVar6 != *(int *)(param_1 + 0x228)) || (iVar5 == 0)) {
    FUN_004e0ac0(0);
    FUN_004e0ac0(iVar6);
    iVar5 = FUN_004ba9d0(param_1 + 600,param_1,1);
    if (iVar5 == 0) goto LAB_0054c7e3;
  }
  cVar4 = FUN_004ba6c0(param_1);
  if (cVar4 == '\0') {
    iVar5 = 0;
  }
LAB_0054c7e3:
  FUN_004e0ac0(iVar5);
  return;
}


