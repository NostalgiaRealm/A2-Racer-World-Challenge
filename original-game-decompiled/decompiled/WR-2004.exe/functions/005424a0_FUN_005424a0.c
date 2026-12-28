
/* ==== FUN_005424a0 @ 005424a0 ==== 
 * signature: undefined FUN_005424a0(void)
 * body: 005424a0-0054257c
 */

void __thiscall FUN_005424a0(int param_1,undefined4 param_2)

{
  int iVar1;
  float *pfVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  local_30 = 0;
  local_28 = 0;
  local_2c = *(undefined4 *)(param_1 + 0x2c);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 0xa0) + 8);
  pfVar2 = (float *)FUN_005ad5b0(local_c,&local_30);
  local_10 = pfVar2[2] + *(float *)(iVar1 + 0x1c8);
  local_14 = pfVar2[1] + *(float *)(iVar1 + 0x1c4);
  local_18 = *pfVar2 + *(float *)(iVar1 + 0x1c0);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 0xa0) + 8);
  local_24 = *(undefined4 *)(iVar1 + 0x1d0);
  local_20 = *(undefined4 *)(iVar1 + 0x1dc);
  local_1c = *(undefined4 *)(iVar1 + 0x1e8);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 0xa0) + 8);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x6c))
            (param_2,&local_18,&local_24,*(undefined4 *)(iVar1 + 0x208),
             *(float *)(iVar1 + 0x208) - *(float *)(param_1 + 0x30),0,1,0x3f800000,0x3f800000);
  return;
}


