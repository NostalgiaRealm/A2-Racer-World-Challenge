
/* ==== FUN_0048f040 @ 0048f040 ==== 
 * signature: undefined FUN_0048f040(void)
 * body: 0048f040-0048f101
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0048f040(int param_1,float *param_2,undefined4 param_3)

{
  int iVar1;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  undefined1 local_40 [64];
  
  local_60 = *param_2;
  local_50 = local_60 * _DAT_006326f8;
  local_5c = _DAT_006326f8 * param_2[1];
  local_58 = _DAT_006326f8 * param_2[2];
  local_4c = local_5c;
  local_48 = local_58;
  FUN_0048e140(local_40,param_3);
  FUN_00423c20(local_40);
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
  *(undefined4 *)(iVar1 + 0xc0) = 0;
  *(undefined4 *)(iVar1 + 0xc4) = 0;
  *(undefined4 *)(iVar1 + 200) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
  *(undefined4 *)(iVar1 + 0xb0) = 0;
  *(undefined4 *)(iVar1 + 0xb4) = 0;
  *(undefined4 *)(iVar1 + 0xb8) = 0;
  FUN_00433150(&local_60,&local_50,0);
  *(undefined4 *)(param_1 + 0xa4) = 0;
  return;
}


