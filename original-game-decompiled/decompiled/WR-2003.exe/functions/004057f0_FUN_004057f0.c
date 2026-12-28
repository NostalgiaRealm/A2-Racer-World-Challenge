
/* ==== FUN_004057f0 @ 004057f0 ==== 
 * signature: undefined FUN_004057f0(void)
 * body: 004057f0-00405895
 */

void __fastcall FUN_004057f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  int local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_PlayerStart_00639df0);
  uVar6 = 0;
  pTVar5 = &CAppGOStartPositionType::RTTI_Type_Descriptor;
  pTVar4 = &CDaviGameObjectType::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_0049db10(&local_4);
  uVar1 = FUN_005587e1(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  FUN_004780a0();
  FUN_0041b9c0(0);
  FUN_004058a0(uVar1);
  FUN_00405c40(uVar1);
  FUN_00405e30();
  iVar2 = thunk_FUN_004825b0();
  if (((*(int *)(iVar2 + 0x404) == 1) && (**(int **)(param_1 + 100) != 0)) &&
     (*(int *)(iVar2 + 0x438) == 1)) {
    FUN_004071f0(**(int **)(param_1 + 100));
  }
  FUN_004961f0(DAT_00665780);
  return;
}


