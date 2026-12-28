
/* ==== FUN_00406fe0 @ 00406fe0 ==== 
 * signature: undefined FUN_00406fe0(void)
 * body: 00406fe0-00407150
 */

void __fastcall FUN_00406fe0(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float local_38;
  int local_28 [10];
  
  iVar3 = thunk_FUN_004825b0();
  if (((*(int *)(iVar3 + 0x400) != 0) || (*(char *)(param_1 + 0x78) != '\0')) &&
     (*(int *)(iVar3 + 0x43c) != 0)) {
    iVar1 = *(int *)(param_1 + 0x10);
    fVar2 = *(float *)(param_1 + 0x80);
    iVar3 = *(int *)(param_1 + 0x7c);
    if (1 < *(ushort *)(iVar1 + 0x7c)) {
      iVar6 = 0;
      if (*(ushort *)(iVar1 + 0x7c) != 0) {
        do {
          iVar4 = FUN_005587e1(*(undefined4 *)
                                (*(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x78) + iVar6 * 4) + 8)
                                         + 0xa0) + 8),0,&CVehicle::RTTI_Type_Descriptor,
                               &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
          iVar6 = iVar6 + 1;
          local_28[*(int *)(iVar4 + 0x2fc)] = iVar4;
        } while (iVar6 < (int)(uint)*(ushort *)(iVar1 + 0x7c));
      }
      FUN_004d59b0(0);
      iVar6 = 1;
      if (1 < *(ushort *)(iVar1 + 0x7c)) {
        piVar5 = local_28;
        do {
          piVar5 = piVar5 + 1;
          local_38 = (float)(*(int *)(local_28[0] + 0x360) - *(int *)(*piVar5 + 0x360)) /
                     (float)iVar3;
          if (local_38 <= 1.0) {
            if (local_38 < fVar2) {
              local_38 = 0.0;
            }
          }
          else {
            local_38 = 1.0;
          }
          if (((*(char *)(param_1 + 0x78) == '\0') &&
              (iVar4 = *(int *)(*piVar5 + 0x2f0), iVar4 != 2)) && (iVar4 != 1)) {
            local_38 = 0.0;
          }
          FUN_004d59b0(local_38);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(uint)*(ushort *)(iVar1 + 0x7c));
      }
    }
  }
  return;
}


