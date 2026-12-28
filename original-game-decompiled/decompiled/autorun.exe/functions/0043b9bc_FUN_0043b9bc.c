
/* ==== FUN_0043b9bc @ 0043b9bc ==== 
 * signature: undefined __register FUN_0043b9bc(int * param_1)
 * body: 0043b9bc-0043ba22
 */

void FUN_0043b9bc(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar2;
  
  FUN_0040bd68(*(int *)PTR_DAT_00449d7c);
  FUN_00413de0((int)param_1);
  FUN_0040f2dc(*(int **)(DAT_0044a7cc + 0x70),(int)param_1);
  FUN_00411730((int)param_1,(char *)0x0);
  uVar1 = extraout_ECX;
  uVar2 = extraout_EDX;
  if (param_1[0x93] != 0) {
    (**(code **)(*(int *)param_1[0x93] + 0xc))();
    uVar1 = extraout_ECX_00;
    uVar2 = extraout_EDX_00;
  }
  if (*(char *)((int)param_1 + 0x217) != '\x01') {
    FUN_0043f628(param_1,uVar2,uVar1);
  }
  if ((char)param_1[0x87] == '\0') {
    (**(code **)(*param_1 + 0xc4))();
  }
  return;
}


