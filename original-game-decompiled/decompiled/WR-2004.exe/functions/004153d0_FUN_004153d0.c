
/* ==== FUN_004153d0 @ 004153d0 ==== 
 * signature: undefined FUN_004153d0(void)
 * body: 004153d0-0041545e
 */

void __fastcall FUN_004153d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x10);
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (*(short *)(iVar1 + 0x84) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(iVar1 + 0x80) + iVar4 * 4);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined4 *)(iVar3 + 8);
      }
      iVar3 = FUN_00552c91(uVar2,0,&CVehicleDriver::RTTI_Type_Descriptor,
                           &CAppHumanVehicleDriver::RTTI_Type_Descriptor,0);
      if (iVar3 != 0) {
        *(undefined1 *)(param_1 + 0x30 + *(int *)(param_1 + 0x40) * 8) =
             *(undefined1 *)(iVar3 + 0x15c);
        *(undefined1 *)(param_1 + 0x31 + *(int *)(param_1 + 0x40) * 8) =
             *(undefined1 *)(iVar3 + 0x15d);
        *(int *)(param_1 + 0x34 + *(int *)(param_1 + 0x40) * 8) = iVar3;
        *(undefined1 *)(iVar3 + 0x15c) = 0;
        *(undefined1 *)(iVar3 + 0x15d) = 0;
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 0x84));
  }
  return;
}


