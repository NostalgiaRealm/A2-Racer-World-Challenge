
/* ==== FUN_00477840 @ 00477840 ==== 
 * signature: undefined FUN_00477840(void)
 * body: 00477840-004778eb
 */

uint __fastcall FUN_00477840(int *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = *(ushort *)(*param_1 + 2);
  uVar4 = 0;
  iVar5 = 0;
  if (uVar1 != 0) {
    do {
      iVar3 = FUN_0055a1ab(*(undefined1 *)(*param_1 + 6 + iVar5));
      if (iVar3 == 0) break;
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)uVar1);
    if (0 < (int)uVar4) {
      uVar6 = uVar4;
      if (uVar4 == 0xffffffff) {
        uVar6 = (uint)*(ushort *)(*param_1 + 2);
      }
      if (uVar6 != 0) {
        uVar1 = *(ushort *)*param_1;
        if (1 < uVar1) {
          *(ushort *)*param_1 = uVar1 - 1;
          uVar2 = *(undefined2 *)(*param_1 + 2);
          iVar5 = FUN_00477340(*param_1 + 6,uVar2,uVar2);
          *param_1 = iVar5;
        }
        iVar5 = *param_1;
        FUN_00559d80(iVar5 + 6,iVar5 + 6 + uVar6,(*(ushort *)(iVar5 + 2) - uVar6) + 1);
        *(short *)(*param_1 + 2) = *(short *)(*param_1 + 2) - (short)uVar6;
      }
    }
  }
  return uVar4;
}


