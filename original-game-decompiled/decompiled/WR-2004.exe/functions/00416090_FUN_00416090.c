
/* ==== FUN_00416090 @ 00416090 ==== 
 * signature: undefined FUN_00416090(void)
 * body: 00416090-004162ff
 */

void __fastcall FUN_00416090(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  local_20 = 0;
  iVar8 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
  local_18 = param_1;
  local_14 = iVar8;
  if (*(short *)(iVar8 + 0x7c) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(local_18 + 0x20) + local_20 * 4);
      iVar1 = local_20 * 4;
      iVar3 = *(int *)(*(int *)(iVar8 + 0x78) + iVar1);
      if (iVar3 == 0) {
        local_1c = 0;
      }
      else {
        local_1c = *(int *)(iVar3 + 8);
      }
      FUN_00552c91(*(undefined4 *)(*(int *)(local_1c + 0xa0) + 8),0,&CVehicle::RTTI_Type_Descriptor,
                   &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
      cVar4 = FUN_004d04c0();
      if (cVar4 == '\0') {
        if (iVar2 == 0) {
          FUN_0041b330(0);
        }
        else {
          uVar5 = FUN_00479ca0(local_8);
          FUN_004bf620(uVar5);
          FUN_0053eb80();
          FUN_0041b330(local_10);
          if (local_10 != 0) {
            FUN_00401e10();
          }
        }
        if (local_20 < (int)(uint)*(ushort *)(iVar8 + 0x84)) {
          piVar7 = *(int **)(iVar8 + 0x80);
          while( true ) {
            iVar8 = 0;
            if (*piVar7 != 0) {
              iVar8 = *(int *)(*piVar7 + 8);
            }
            if (iVar8 == local_1c) break;
            piVar7 = piVar7 + 1;
          }
          iVar8 = *(int *)(*(int *)(local_14 + 0x78) + iVar1);
          if (iVar8 == 0) {
            iVar8 = 0;
          }
          else {
            iVar8 = *(int *)(iVar8 + 8);
          }
          if (iVar8 == 0) {
            FUN_0041b330(0);
          }
          else {
            uVar5 = FUN_00479ca0(local_4);
            FUN_004bf620(uVar5);
            FUN_0053eb80();
            FUN_0041b330(local_c);
            if (local_c != 0) {
              FUN_00401e10();
            }
          }
        }
        FUN_0049e770();
        piVar7 = (int *)(local_18 + 0x28);
        piVar6 = (int *)FUN_0047c0c0(local_20);
        local_1c = *piVar6;
        if (local_1c != 0) {
          *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
        }
        iVar8 = *(int *)(iVar2 + 0xa0);
        if (iVar8 != local_1c) {
          if (iVar8 != 0) {
            *(undefined4 *)(*(int *)(iVar8 + 8) + 0x23c) = 0;
          }
          if (local_1c != 0) {
            *(int *)(*(int *)(local_1c + 8) + 0x23c) = iVar2;
          }
          FUN_0050ab40(&local_1c);
        }
        FUN_0041b5d0();
        iVar8 = FUN_00479a60(0xa4);
        if (iVar8 == 0) {
          local_1c = 0;
        }
        else {
          local_1c = FUN_0053b5b0(*(undefined4 *)(iVar2 + 0xa0),0,1,0,*(undefined4 *)(iVar2 + 0xf0))
          ;
        }
        if (local_1c != 0) {
          *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + 1;
        }
        piVar6 = &local_1c;
        FUN_004063b0(piVar6);
        FUN_0050ab40(piVar6);
        if (local_1c != 0) {
          FUN_00401e10();
        }
        FUN_0049b750(iVar2);
        *(undefined4 *)(*piVar7 + iVar1) = 0;
        *(undefined4 *)(*(int *)(local_18 + 0x20) + iVar1) = 0;
        iVar8 = local_14;
      }
      local_20 = local_20 + 1;
    } while (local_20 < (int)(uint)*(ushort *)(iVar8 + 0x7c));
  }
  return;
}


