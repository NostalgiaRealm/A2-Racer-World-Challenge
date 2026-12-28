
/* ==== FUN_00406e60 @ 00406e60 ==== 
 * signature: undefined FUN_00406e60(void)
 * body: 00406e60-00406fde
 */

void __fastcall FUN_00406e60(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_c;
  ushort local_8;
  ushort uStack_6;
  
  iVar6 = *(int *)(param_1 + 0x10);
  uVar7 = (uint)*(ushort *)(iVar6 + 0x7c);
  FUN_004dcef0();
  FUN_0047bb80(local_c,(uint)uStack_6 << 2);
  iVar5 = 0;
  iVar4 = -1;
  local_8 = 0;
  if (uVar7 != 0) {
    do {
      iVar2 = FUN_005587e1(*(undefined4 *)
                            (*(int *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x78) + iVar5 * 4) + 8) +
                                     0xa0) + 8),0,&CVehicle::RTTI_Type_Descriptor,
                           &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
      if (iVar2 != 0) {
        if (*(char *)(iVar2 + 0x364) == '\0') {
          if (local_8 + 1 != 0) {
            uVar3 = FUN_00558420(local_8 + 1);
            FUN_0050fd20(uVar3);
          }
          if (local_8 != 0) {
            *(int *)((uint)local_8 * 4) = iVar2;
          }
          local_8 = local_8 + 1;
        }
        else if (iVar4 < *(int *)(iVar2 + 0x2fc)) {
          iVar4 = *(int *)(iVar2 + 0x2fc);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)uVar7);
  }
  iVar6 = 0;
  if (local_8 != 0) {
    do {
      iVar8 = 0;
      iVar5 = *(int *)(iVar6 * 4);
      iVar2 = iVar4 + 1;
      if (local_8 != 0) {
        do {
          if ((iVar6 != iVar8) && (cVar1 = FUN_005409e0(iVar5 + 0x2ec), cVar1 != '\0')) {
            iVar2 = iVar2 + 1;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)local_8);
      }
      *(int *)(iVar5 + 0x2fc) = iVar2;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)local_8);
  }
  FUN_0047bb80(0,0);
  return;
}


