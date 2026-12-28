
/* ==== FUN_004310fe @ 004310fe ==== 
 * signature: undefined FUN_004310fe(void)
 * body: 004310fe-004310ff
 */

undefined4 * __fastcall FUN_004310fe(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = param_1;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  puVar1 = (undefined4 *)FUN_00423d90(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00615134;
  }
  param_1[1] = puVar1;
  puVar1[1] = 0;
  iVar3 = FUN_00423d90(0x14);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004267f0(0x10);
  }
  param_1[2] = uVar2;
  puVar1 = (undefined4 *)FUN_00423d90(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00615348;
  }
  param_1[3] = puVar1;
  FUN_00431210(param_1[3],0,0);
  return param_1;
}


