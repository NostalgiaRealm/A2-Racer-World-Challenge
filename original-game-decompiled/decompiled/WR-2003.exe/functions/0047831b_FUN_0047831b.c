
/* ==== FUN_0047831b @ 0047831b ==== 
 * signature: undefined FUN_0047831b(void)
 * body: 0047831b-0047836a;0047836c-004783c7
 */

void FUN_0047831b(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_EBX;
  undefined2 uVar3;
  undefined4 *unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  int iVar4;
  
  while (unaff_EDI < (int)(uint)*(ushort *)(unaff_ESI + 6)) {
    iVar1 = *(int *)(*unaff_EBX + unaff_EDI * 4);
    if ((int)unaff_EBP < *(int *)(iVar1 + 4)) {
      unaff_EDI = unaff_EDI + 1;
    }
    else {
      *(undefined4 **)(iVar1 + 8) = unaff_EBP;
      puVar2 = *(undefined4 **)(*unaff_EBX + unaff_EDI * 4);
      if (puVar2 != unaff_EBP) {
        (**(code **)*puVar2)(1);
      }
      FUN_0047b740(unaff_EDI,1);
    }
  }
  FUN_004780a0();
  FUN_0047bb80(unaff_ESI[5],(uint)*(ushort *)((int)unaff_ESI + 0x1a) << 2);
  uVar3 = SUB42(unaff_EBP,0);
  *(undefined2 *)(unaff_ESI + 6) = uVar3;
  *(undefined2 *)((int)unaff_ESI + 0x1a) = uVar3;
  unaff_ESI[5] = (int)unaff_EBP;
  iVar4 = *unaff_ESI;
  iVar1 = iVar4 + (uint)*(ushort *)(unaff_ESI + 1) * 4;
  for (; iVar4 != iVar1; iVar4 = iVar4 + 4) {
    FUN_004af240();
  }
  FUN_0047bb80(*unaff_ESI,(uint)*(ushort *)((int)unaff_ESI + 6) << 2);
  *(undefined2 *)(unaff_ESI + 1) = uVar3;
  *(undefined2 *)((int)unaff_ESI + 6) = uVar3;
  *unaff_ESI = (int)unaff_EBP;
  FUN_00423dd0();
  DAT_006645ec = unaff_EBP;
  return;
}


