
/* ==== FUN_00401a20 @ 00401a20 ==== 
 * signature: undefined FUN_00401a20(void)
 * body: 00401a20-00401b05
 */

undefined4 __fastcall FUN_00401a20(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int local_4;
  
  if (*(int *)(param_1 + 0xa0) == -2) {
    local_4 = param_1;
    FUN_00475d20(s_VehicleDetectionPhantomObject_0062b2f8);
    uVar2 = FUN_0049b400(&local_4);
    FUN_00475e70();
    iVar3 = FUN_00552c91(uVar2,0,&CDaviGameObjectType::RTTI_Type_Descriptor,
                         &CAppVehicleDetectionPhantomObjectType::RTTI_Type_Descriptor,0);
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_0053d4a0();
      iVar3 = 0;
      if ((short)piVar4[1] != 0) {
        do {
          cVar1 = FUN_00476000(&DAT_00654dbc);
          if (cVar1 == '\0') {
            cVar1 = FUN_00476000(&DAT_00654de4);
            if (cVar1 != '\0') goto LAB_00401abc;
          }
          else {
LAB_00401abc:
            uVar2 = FUN_004b99b0(*(int *)(*(int *)(*piVar4 + iVar3 * 4) + 8) + 0xb8);
            *(undefined4 *)(param_1 + 0xa0) = uVar2;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)*(ushort *)(piVar4 + 1));
      }
    }
    if (*(int *)(param_1 + 0xa0) == -2) {
      *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
    }
  }
  return *(undefined4 *)(param_1 + 0xa0);
}


