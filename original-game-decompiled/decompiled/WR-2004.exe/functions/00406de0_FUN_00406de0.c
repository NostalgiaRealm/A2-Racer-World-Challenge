
/* ==== FUN_00406de0 @ 00406de0 ==== 
 * signature: undefined FUN_00406de0(void)
 * body: 00406de0-00406f69
 */

void __fastcall FUN_00406de0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_14;
  int local_10;
  undefined4 local_c;
  ushort local_8;
  ushort uStack_6;
  
  iVar6 = *(int *)(param_1 + 0x10);
  uVar5 = (uint)*(ushort *)(iVar6 + 0x7c);
  FUN_004bdac0();
  FUN_00479a20(local_c,(uint)uStack_6 << 2);
  iVar4 = 0;
  local_8 = 0;
  local_14 = -1;
  if (uVar5 != 0) {
    do {
      iVar2 = FUN_00552c91(*(undefined4 *)
                            (*(int *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x78) + iVar4 * 4) + 8) +
                                     0xa0) + 8),0,&CVehicle::RTTI_Type_Descriptor,
                           &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
      if (iVar2 != 0) {
        if (*(char *)(iVar2 + 0x364) == '\0') {
          if (local_8 + 1 != 0) {
            uVar3 = FUN_0050ae50(local_8 + 1);
            FUN_0050b060(uVar3);
          }
          if (local_8 != 0) {
            *(int *)((uint)local_8 * 4) = iVar2;
          }
          local_8 = local_8 + 1;
        }
        else if (local_14 < *(int *)(iVar2 + 0x2fc)) {
          local_14 = *(int *)(iVar2 + 0x2fc);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar5);
  }
  iVar6 = 0;
  if (local_8 != 0) {
    do {
      iVar2 = 0;
      iVar4 = *(int *)(iVar6 * 4);
      local_10 = local_14 + 1;
      if (local_8 != 0) {
        do {
          if (iVar6 != iVar2) {
            cVar1 = FUN_0053b390(iVar4 + 0x2ec);
            if (cVar1 != '\0') {
              local_10 = local_10 + 1;
            }
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)(uint)local_8);
      }
      iVar6 = iVar6 + 1;
      *(int *)(iVar4 + 0x2fc) = local_10;
    } while (iVar6 < (int)(uint)local_8);
  }
  FUN_00479a20(0,0);
  return;
}


