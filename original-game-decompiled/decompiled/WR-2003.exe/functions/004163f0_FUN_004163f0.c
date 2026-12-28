
/* ==== FUN_004163f0 @ 004163f0 ==== 
 * signature: undefined FUN_004163f0(void)
 * body: 004163f0-00416619
 */

void __fastcall FUN_004163f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int local_20;
  int local_1c;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
  local_20 = 0;
  if (*(short *)(iVar2 + 0x7c) != 0) {
    do {
      iVar1 = local_20 * 4;
      iVar3 = *(int *)(*(int *)(param_1 + 0x20) + iVar1);
      iVar7 = *(int *)(*(int *)(iVar2 + 0x78) + iVar1);
      if (iVar7 == 0) {
        local_1c = 0;
      }
      else {
        local_1c = *(int *)(iVar7 + 8);
      }
      FUN_005587e1(*(undefined4 *)(*(int *)(local_1c + 0xa0) + 8),0,&CVehicle::RTTI_Type_Descriptor,
                   &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
      cVar4 = FUN_004d43a0();
      if (cVar4 == '\0') {
        if (iVar3 == 0) {
          FUN_0041bb00(0);
        }
        else {
          uVar5 = FUN_0047be10(local_8);
          FUN_0050fda0(uVar5);
          FUN_0041beb0();
          FUN_0041bb00(local_10);
          if (local_10 != 0) {
            FUN_00401e50();
          }
        }
        if (local_20 < (int)(uint)*(ushort *)(iVar2 + 0x84)) {
          piVar6 = *(int **)(iVar2 + 0x80);
          do {
            iVar7 = 0;
            if (*piVar6 != 0) {
              iVar7 = *(int *)(*piVar6 + 8);
            }
            if (iVar7 == local_1c) {
              iVar7 = *(int *)(*(int *)(iVar2 + 0x78) + iVar1);
              if (iVar7 == 0) {
                iVar7 = 0;
              }
              else {
                iVar7 = *(int *)(iVar7 + 8);
              }
              if (iVar7 == 0) {
                FUN_0041bb00(0);
              }
              else {
                uVar5 = FUN_0047be10(local_4);
                FUN_0050fda0(uVar5);
                FUN_0041beb0();
                FUN_0041bb00(local_c);
                if (local_c != 0) {
                  FUN_00401e50();
                }
              }
              break;
            }
            piVar6 = piVar6 + 1;
          } while (local_20 < (int)(uint)*(ushort *)(iVar2 + 0x84));
        }
        FUN_004a0a90();
        piVar6 = (int *)FUN_004e1e10(local_20);
        iVar7 = *piVar6;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        FUN_004064f0(iVar7);
        iVar7 = FUN_0047bbc0(0xa4);
        if (iVar7 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_00540bf0(*(undefined4 *)(iVar3 + 0xa0),0,1,0,*(undefined4 *)(iVar3 + 0xf0));
        }
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        FUN_00406570(iVar7);
        FUN_00406490(iVar7);
        FUN_0049de60(iVar3);
        *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar1) = 0;
      }
      local_20 = local_20 + 1;
    } while (local_20 < (int)(uint)*(ushort *)(iVar2 + 0x7c));
  }
  return;
}


