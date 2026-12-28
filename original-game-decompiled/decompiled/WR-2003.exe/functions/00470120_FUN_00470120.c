
/* ==== FUN_00470120 @ 00470120 ==== 
 * signature: undefined FUN_00470120(void)
 * body: 00470120-004701ee
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00470120(int param_1,float *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_24 [36];
  
  if (0.0 < *(float *)(param_1 + 0xb0)) {
    FUN_005b4cb0((*param_2 * _DAT_00666da4) / *(float *)(param_1 + 0xb0),
                 *(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xb8),
                 *(undefined4 *)(param_1 + 0xbc));
    FUN_0056bf90(0,1);
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x6c);
    }
    puVar1 = (undefined4 *)FUN_005b4ea0(local_24,param_1 + 0x8c);
    puVar4 = (undefined4 *)(iVar3 + 0x2c);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_0056bf90(0,1);
  }
  FUN_004a0320(param_2);
  return;
}


