
/* ==== FUN_00407160 @ 00407160 ==== 
 * signature: undefined FUN_00407160(void)
 * body: 00407160-004071e7
 */

void __fastcall FUN_00407160(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar4 = 0;
  if (*(short *)(iVar1 + 0x7c) != 0) {
    do {
      iVar3 = FUN_005587e1(*(undefined4 *)
                            (*(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x78) + iVar4 * 4) + 8) +
                                     0xa0) + 8),0,&CVehicle::RTTI_Type_Descriptor,
                           &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
      if ((iVar3 != 0) &&
         ((*(char *)(iVar3 + 0x364) != '\0' || (cVar2 = FUN_004d43a0(), cVar2 != '\0')))) {
        *(undefined1 *)(iVar3 + 0x2de) = 0;
        if ((*(int *)(iVar3 + 0x2f0) == 1) || (*(int *)(iVar3 + 0x2f0) == 2)) {
          *(undefined1 *)(param_1 + 0xc) = 1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 0x7c));
  }
  return;
}


