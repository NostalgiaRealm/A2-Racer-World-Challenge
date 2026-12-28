
/* ==== FUN_004db5d9 @ 004db5d9 ==== 
 * signature: undefined FUN_004db5d9(void)
 * body: 004db5d9-004db5db
 */

undefined4 __fastcall FUN_004db5d9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  int in_EAX;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  int unaff_EBP;
  int unaff_ESI;
  int iVar7;
  
  cVar6 = (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBP + -0x4ab3ffb3) = cVar6;
  cVar2 = (char)param_1;
  *(char *)(in_EAX + 0x60004db5) = *(char *)(in_EAX + 0x60004db5) + cVar2;
  pcVar1 = (char *)(unaff_EBP + 0x4c + unaff_ESI * 4);
  *pcVar1 = *pcVar1 + cVar6;
  *(char *)(in_EAX + -0x77ffb24b) = *(char *)(in_EAX + -0x77ffb24b) + cVar2;
  iVar5 = CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(0x4d,cVar2));
  *(char *)(in_EAX + -0x6fffb24b) = *(char *)(in_EAX + -0x6fffb24b) + cVar2;
  uVar3 = (uint)*(ushort *)(*(int *)(*(int *)(iVar5 + 0x34) + 0x94) + 0x154);
  iVar7 = 0;
  if (uVar3 != 0) {
    while( true ) {
      cVar2 = FUN_004a11d0();
      if (cVar2 == '\0') break;
      iVar7 = iVar7 + 1;
      if ((int)uVar3 <= iVar7) {
        return 1;
      }
    }
    if (*(int *)(iVar5 + 0x3c) == -1) {
      return 0;
    }
    if (*(int *)(iVar5 + 0x3c) == 1) {
      if (*(float *)(iVar5 + 0x20) != *(float *)(iVar5 + 0x40)) {
        FUN_004ce9a0(*(undefined4 *)(*(int *)(iVar5 + 0x34) + 0x34),1,param_3);
        if (*(int *)(iVar5 + 0x40) == -0x40800000) {
          if ((*(uint *)(*(int *)(iVar5 + 0x34) + 8) >> 3 & 1) == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x34) + 0x6c);
          }
          FUN_004dad60(uVar4);
        }
        *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar5 + 0x20);
      }
    }
  }
  return 1;
}


