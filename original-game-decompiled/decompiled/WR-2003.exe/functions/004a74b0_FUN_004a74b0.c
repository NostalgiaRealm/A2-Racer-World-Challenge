
/* ==== FUN_004a74b0 @ 004a74b0 ==== 
 * signature: undefined FUN_004a74b0(void)
 * body: 004a74b0-004a7570
 */

undefined4 * __thiscall FUN_004a74b0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_4;
  
  puVar2 = param_2;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  local_4 = param_1;
  piVar3 = (int *)FUN_0048b9d0(&local_4,param_2);
  FUN_004774b0(&param_2,&DAT_006430d0,*piVar3 + 6,uVar1);
  FUN_004780a0();
  puVar4 = (undefined4 *)FUN_00423d90(0x88);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0049fd30(&param_2,param_1);
    *puVar4 = &PTR_FUN_0061880c;
  }
  FUN_004a07e0(puVar2,0);
  if (((*(byte *)(puVar4 + 2) & 1) != 0) &&
     ((puVar4[2] = puVar4[2] & 0xfffffffe, puVar4[0x1d] != 0 || (puVar4[10] != 0)))) {
    FUN_0049e170(puVar4 + 0x10);
  }
  FUN_004780a0();
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = puVar2 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  return puVar4;
}


