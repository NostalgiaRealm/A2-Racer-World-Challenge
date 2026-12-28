
/* ==== FUN_00406f70 @ 00406f70 ==== 
 * signature: undefined FUN_00406f70(void)
 * body: 00406f70-004070d7
 */

void __fastcall FUN_00406f70(int param_1)

{
  int iVar1;
  int iVar2;
  float unaff_EBX;
  int iVar3;
  float fVar4;
  float fStack_30;
  int local_2c [11];
  
  iVar1 = thunk_FUN_00480530();
  if (((*(int *)(iVar1 + 0x400) != 0) || (*(char *)(param_1 + 0x78) != '\0')) &&
     (*(int *)(iVar1 + 0x43c) != 0)) {
    iVar1 = *(int *)(param_1 + 0x10);
    local_2c[0] = *(int *)(param_1 + 0x80);
    if (1 < *(ushort *)(iVar1 + 0x7c)) {
      iVar3 = 0;
      if (*(ushort *)(iVar1 + 0x7c) != 0) {
        do {
          iVar2 = FUN_00552c91(*(undefined4 *)
                                (*(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x78) + iVar3 * 4) + 8)
                                         + 0xa0) + 8),0,&CVehicle::RTTI_Type_Descriptor,
                               &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
          iVar3 = iVar3 + 1;
          local_2c[*(int *)(iVar2 + 0x2fc) + 1] = iVar2;
        } while (iVar3 < (int)(uint)*(ushort *)(iVar1 + 0x7c));
      }
      FUN_004d1ae0(0);
      iVar3 = 1;
      if (1 < *(ushort *)(iVar1 + 0x7c)) {
        do {
          fVar4 = (float)(*(int *)(local_2c[1] + 0x360) - *(int *)(local_2c[iVar3] + 0x360)) *
                  (1.0 / unaff_EBX);
          if (fVar4 <= 1.0) {
            if (fVar4 < fStack_30) {
              fVar4 = 0.0;
            }
          }
          else {
            fVar4 = 1.0;
          }
          if (((*(char *)(param_1 + 0x78) == '\0') &&
              (iVar2 = *(int *)(local_2c[iVar3] + 0x2f0), iVar2 != 2)) && (iVar2 != 1)) {
            fVar4 = 0.0;
          }
          FUN_004d1ae0(fVar4);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)*(ushort *)(iVar1 + 0x7c));
      }
    }
  }
  return;
}


