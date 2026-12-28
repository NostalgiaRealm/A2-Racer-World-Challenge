
/* ==== FUN_005512b0 @ 005512b0 ==== 
 * signature: undefined FUN_005512b0(void)
 * body: 005512b0-0055149f
 */

void __fastcall FUN_005512b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined1 local_2c [16];
  int local_1c;
  uint local_18;
  undefined **local_14;
  
  FUN_005500d0();
  FUN_00550380();
  iVar4 = 0;
  if (*(short *)(param_1 + 0x18) == 0) {
LAB_0055146a:
    FUN_0041b060(1);
    FUN_00475e70();
    local_14 = &PTR_FUN_00608338;
    FUN_0041b060(1);
    FUN_00475e70();
    return;
  }
LAB_005512d7:
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(iVar1 + 8);
  }
  iVar1 = FUN_00552c91(uVar5,0,&CDGOOverlayElement::RTTI_Type_Descriptor,
                       &CDGOOverlayElementAnimableText::RTTI_Type_Descriptor,0);
  if (iVar1 != 0) {
    iVar2 = FUN_00411de0(iVar1 + 0x8c);
    if (iVar2 < 0) goto LAB_00551459;
    FUN_00411de0(iVar1 + 0x8c);
    uVar5 = FUN_00479ca0(local_30);
    FUN_004bf620(uVar5);
    FUN_0053eb80();
    FUN_0041b330(local_38);
    goto LAB_00551454;
  }
  iVar1 = FUN_00552c91(uVar5,0,&CDGOOverlayElement::RTTI_Type_Descriptor,
                       &CDGOOverlayElementAnimable::RTTI_Type_Descriptor,0);
  if (iVar1 != 0) {
    iVar2 = 0;
    if ((short)local_18 != 0) {
      do {
        iVar3 = __strcmpi((char *)(*(int *)(iVar1 + 0x8c) + 6),
                          (char *)(*(int *)(*(int *)(local_1c + iVar2 * 4) + 8) + 6));
        if (iVar3 == 0) {
          if (-1 < iVar2) {
            iVar2 = 0;
            if ((short)local_18 == 0) goto LAB_00551417;
            goto LAB_005513e1;
          }
          break;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(local_18 & 0xffff));
    }
  }
  goto LAB_00551459;
  while (iVar2 = iVar2 + 1, iVar2 < (int)(local_18 & 0xffff)) {
LAB_005513e1:
    iVar3 = __strcmpi((char *)(*(int *)(iVar1 + 0x8c) + 6),
                      (char *)(*(int *)(*(int *)(local_1c + iVar2 * 4) + 8) + 6));
    if (iVar3 == 0) break;
  }
LAB_00551417:
  uVar5 = FUN_00479ca0(local_2c);
  FUN_004bf620(uVar5);
  FUN_0053eb80();
  FUN_0041b330(local_34);
LAB_00551454:
  FUN_0041b5d0();
LAB_00551459:
  iVar4 = iVar4 + 1;
  if ((int)(uint)*(ushort *)(param_1 + 0x18) <= iVar4) goto LAB_0055146a;
  goto LAB_005512d7;
}


