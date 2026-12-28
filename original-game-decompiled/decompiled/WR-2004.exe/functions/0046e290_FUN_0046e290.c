
/* ==== FUN_0046e290 @ 0046e290 ==== 
 * signature: undefined FUN_0046e290(void)
 * body: 0046e290-0046e35e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0046e290(int param_1,float *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_24 [36];
  
  if (0.0 < *(float *)(param_1 + 0xb0)) {
    FUN_005ad2c0((*param_2 / *(float *)(param_1 + 0xb0)) * _DAT_0065874c,
                 *(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xb8),
                 *(undefined4 *)(param_1 + 0xbc));
    FUN_005668b0(0,1);
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x6c);
    }
    puVar1 = (undefined4 *)FUN_005ad420(local_24,param_1 + 0x8c);
    puVar4 = (undefined4 *)(iVar3 + 0x2c);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_005668b0(0,1);
  }
  FUN_0049dd70(param_2);
  return;
}


