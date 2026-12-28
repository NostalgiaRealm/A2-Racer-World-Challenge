
/* ==== FUN_00556ca0 @ 00556ca0 ==== 
 * signature: undefined FUN_00556ca0(void)
 * body: 00556ca0-00556e8f
 */

void __fastcall FUN_00556ca0(int param_1)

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
  
  FUN_00555aa0();
  FUN_00555d50();
  iVar4 = 0;
  if (*(short *)(param_1 + 0x18) == 0) {
LAB_00556e5a:
    FUN_0041b600(1);
    FUN_004780a0();
    local_14 = &PTR_FUN_00614338;
    FUN_0041b600(1);
    FUN_004780a0();
    return;
  }
LAB_00556cc7:
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(iVar1 + 8);
  }
  iVar1 = FUN_005587e1(uVar5,0,&CDGOOverlayElement::RTTI_Type_Descriptor,
                       &CDGOOverlayElementAnimableText::RTTI_Type_Descriptor,0);
  if (iVar1 != 0) {
    iVar2 = FUN_00411f50(iVar1 + 0x8c);
    if (iVar2 < 0) goto LAB_00556e49;
    FUN_00411f50(iVar1 + 0x8c);
    uVar5 = FUN_0047be10(local_30);
    FUN_0050fda0(uVar5);
    FUN_0041beb0();
    FUN_0041bb00(local_38);
    goto LAB_00556e44;
  }
  iVar1 = FUN_005587e1(uVar5,0,&CDGOOverlayElement::RTTI_Type_Descriptor,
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
            if ((short)local_18 == 0) goto LAB_00556e07;
            goto LAB_00556dd1;
          }
          break;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(local_18 & 0xffff));
    }
  }
  goto LAB_00556e49;
  while (iVar2 = iVar2 + 1, iVar2 < (int)(local_18 & 0xffff)) {
LAB_00556dd1:
    iVar3 = __strcmpi((char *)(*(int *)(iVar1 + 0x8c) + 6),
                      (char *)(*(int *)(*(int *)(local_1c + iVar2 * 4) + 8) + 6));
    if (iVar3 == 0) break;
  }
LAB_00556e07:
  uVar5 = FUN_0047be10(local_2c);
  FUN_0050fda0(uVar5);
  FUN_0041beb0();
  FUN_0041bb00(local_34);
LAB_00556e44:
  FUN_0041bad0();
LAB_00556e49:
  iVar4 = iVar4 + 1;
  if ((int)(uint)*(ushort *)(param_1 + 0x18) <= iVar4) goto LAB_00556e5a;
  goto LAB_00556cc7;
}


