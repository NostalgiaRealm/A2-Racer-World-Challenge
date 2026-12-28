
/* ==== FUN_00558702 @ 00558702 ==== 
 * signature: undefined FUN_00558702(void)
 * body: 00558702-00558721
 */

uint FUN_00558702(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  BOOL BVar3;
  undefined1 local_38 [12];
  undefined1 local_2c [12];
  int local_20;
  undefined1 *local_1c;
  undefined4 *local_18;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0061d2d0;
  pcStack_10 = FUN_0055b764;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffac;
  ExceptionList = &local_14;
  puVar2 = &stack0xffffffac;
  if (param_1 == (int *)0x0) {
    ExceptionList = &local_14;
    FUN_005587c8("Attempted a typeid of NULL pointer!");
    param_1 = (int *)__CxxThrowException_8(local_2c,&DAT_00636130);
    puVar2 = local_1c;
  }
  local_1c = puVar2;
  local_8 = 0;
  iVar1 = *(int *)(*param_1 + -4);
  local_20 = iVar1;
  BVar3 = IsBadReadPtr(*(void **)(iVar1 + 0xc),8);
  if (BVar3 == 0) {
    ExceptionList = local_14;
    return *(uint *)(iVar1 + 0xc);
  }
  FUN_0055868f("Bad read pointer - no RTTI data!");
  __CxxThrowException_8(local_38,&DAT_00636110);
  return (uint)(*(int *)*local_18 == -0x3ffffffb);
}


