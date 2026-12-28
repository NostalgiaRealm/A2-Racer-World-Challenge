
/* ==== FUN_004056a0 @ 004056a0 ==== 
 * signature: undefined FUN_004056a0(void)
 * body: 004056a0-00405745
 */

void __fastcall FUN_004056a0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  int local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_PlayerStart_0062bd80);
  uVar6 = 0;
  pTVar5 = &CAppGOStartPositionType::RTTI_Type_Descriptor;
  pTVar4 = &CDaviGameObjectType::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_0049b400(&local_4);
  uVar1 = FUN_00552c91(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  FUN_00475e70();
  FUN_0041b570(0);
  FUN_00405750(uVar1);
  FUN_00405af0(uVar1);
  FUN_00405ce0();
  iVar2 = thunk_FUN_00480530();
  if (((*(int *)(iVar2 + 0x404) == 1) && (**(int **)(param_1 + 100) != 0)) &&
     (*(int *)(iVar2 + 0x438) == 1)) {
    FUN_00407170(**(int **)(param_1 + 100));
  }
  FUN_00493e10(DAT_00657234);
  return;
}


