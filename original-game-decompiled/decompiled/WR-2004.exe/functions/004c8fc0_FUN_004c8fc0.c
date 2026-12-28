
/* ==== FUN_004c8fc0 @ 004c8fc0 ==== 
 * signature: undefined FUN_004c8fc0(void)
 * body: 004c8fc0-004c9041
 */

void __fastcall FUN_004c8fc0(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_4;
  
  local_4 = *(float *)(*(int *)(param_1 + 8) + 0x14);
  if (0.0 <= local_4) {
    if (1.0 < local_4) {
      local_4 = 1.0;
    }
  }
  else {
    local_4 = 0.0;
  }
  iVar2 = 0x4c;
  do {
    iVar1 = *(int *)(param_1 + 8);
    fVar3 = (float10)FUN_004c0250(local_4,0,0x3f800000);
    *(float *)(iVar2 + iVar1) = (float)fVar3;
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x5c);
  return;
}


