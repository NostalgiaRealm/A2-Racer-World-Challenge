
/* ==== FUN_005330da @ 005330da ==== 
 * signature: undefined FUN_005330da(void)
 * body: 005330da-00533192
 */

void __fastcall FUN_005330da(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  TypeDescriptor *pTVar3;
  TypeDescriptor *pTVar4;
  undefined4 uVar5;
  undefined1 local_c [4];
  int local_8;
  
  uVar5 = 0;
  pTVar4 = &CAppSkipActionHandler::RTTI_Type_Descriptor;
  pTVar3 = &CAppActionHandler::RTTI_Type_Descriptor;
  uVar2 = 0;
  FUN_00534210(local_c);
  uVar2 = FUN_00538910(uVar2,pTVar3,pTVar4,uVar5);
  local_8 = FUN_00552c91(uVar2);
  FUN_00538d00();
  if (local_8 != 0) {
    cVar1 = FUN_00538020();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 8))(1);
      FUN_005331c7();
    }
  }
  if (param_1[10] != 0) {
    (**(code **)(*(int *)param_1[10] + 0x18))();
    cVar1 = (**(code **)(*(int *)param_1[10] + 0x20))();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 8))(1);
      FUN_005331c7();
    }
  }
  return;
}


