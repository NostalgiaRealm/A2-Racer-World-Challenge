
/* ==== FUN_00401a70 @ 00401a70 ==== 
 * signature: undefined FUN_00401a70(void)
 * body: 00401a70-00401b55
 */

undefined4 __fastcall FUN_00401a70(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int local_4;
  
  if (*(int *)(param_1 + 0xa0) == -2) {
    local_4 = param_1;
    FUN_00477f50(s_VehicleDetectionPhantomObject_00639324);
    uVar2 = FUN_0049db10(&local_4);
    FUN_004780a0();
    iVar3 = FUN_005587e1(uVar2,0,&CDaviGameObjectType::RTTI_Type_Descriptor,
                         &CAppVehicleDetectionPhantomObjectType::RTTI_Type_Descriptor,0);
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_00542b20();
      iVar3 = 0;
      if ((short)piVar4[1] != 0) {
        do {
          cVar1 = FUN_00478230(&DAT_0066329c);
          if (cVar1 == '\0') {
            cVar1 = FUN_00478230(&DAT_006632c4);
            if (cVar1 != '\0') goto LAB_00401b0c;
          }
          else {
LAB_00401b0c:
            uVar2 = FUN_004bcf60(*(int *)(*(int *)(*piVar4 + iVar3 * 4) + 8) + 0xb8);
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


