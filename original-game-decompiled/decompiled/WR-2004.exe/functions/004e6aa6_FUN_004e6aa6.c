
/* ==== FUN_004e6aa6 @ 004e6aa6 ==== 
 * signature: undefined FUN_004e6aa6(void)
 * body: 004e6aa6-004e6aa7
 */

void __fastcall FUN_004e6aa6(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  int unaff_EDI;
  int iVar6;
  int *piVar7;
  undefined2 in_SS;
  int *piStack_4;
  
  piStack_4 = (int *)CONCAT22(piStack_4._2_2_,in_SS);
  *(char *)unaff_ESI = (char)*unaff_ESI + param_2;
  *(char *)(unaff_EDI + -0x40ffb197) =
       *(char *)(unaff_EDI + -0x40ffb197) + (char)((uint)unaff_EBX >> 8);
  piVar4 = (int *)(*unaff_ESI * -0x6f6f6f70);
  iVar3 = piVar4[0x25];
  piVar7 = piStack_4;
  if ((iVar3 != 0) && (iVar6 = 0, *(short *)(iVar3 + 0xc) != 0)) {
    do {
      iVar2 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(iVar3 + 8) + iVar6 * 4) + 8) + 6),
                        (char *)(*piStack_4 + 6));
      if (iVar2 == 0) {
        if (-1 < iVar6) {
          piVar7 = (int *)(*(int *)(*(int *)(iVar3 + 8) + iVar6 * 4) + 0xc);
        }
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(iVar3 + 0xc));
  }
  if (((piVar4[0x29] == 0) || (piVar4[0x29] == 1)) && ((char)piVar4[0x22] != '\0')) {
    cVar5 = '\x01';
  }
  else {
    cVar5 = '\0';
  }
  piStack_4 = (int *)CONCAT31(piStack_4._1_3_,cVar5);
  cVar1 = FUN_0049eb50(piStack_4,piVar7);
  if (cVar1 == '\0') {
    iVar3 = __strcmpi((char *)(*piVar7 + 6),s_RESET_00638a90);
    if (iVar3 == 0) {
      piVar4[0x30] = 0;
      (**(code **)(*(int *)piVar4[0x1b] + 0x60))(0,1);
    }
  }
  else if ((bool)(char)piVar4[0x22] != (cVar5 == '\0')) {
    *(bool *)(piVar4 + 0x22) = cVar5 == '\0';
    (**(code **)(*piVar4 + 0x44))();
    FUN_0049de20(0x4e,piVar7);
    return;
  }
  FUN_0049de20(0x4e,piVar7);
  return;
}


