
/* ==== FUN_00537d68 @ 00537d68 ==== 
 * signature: undefined FUN_00537d68(void)
 * body: 00537d68-00537e1e
 */

void __fastcall FUN_00537d68(int *param_1)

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
  FUN_00538fa0(local_c);
  uVar2 = FUN_0053d5f0(uVar2,pTVar3,pTVar4,uVar5);
  local_8 = FUN_005587e1(uVar2);
  FUN_0053dbb0();
  if (local_8 != 0) {
    cVar1 = FUN_0053d2b0();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 8))(1);
      FUN_00537e53();
    }
  }
  if (param_1[10] != 0) {
    (**(code **)(*(int *)param_1[10] + 0x18))();
    cVar1 = (**(code **)(*(int *)param_1[10] + 0x20))();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 8))(1);
      FUN_00537e53();
    }
  }
  return;
}


