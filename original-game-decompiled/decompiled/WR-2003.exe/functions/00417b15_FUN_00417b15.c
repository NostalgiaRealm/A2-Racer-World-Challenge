
/* ==== FUN_00417b15 @ 00417b15 ==== 
 * signature: undefined FUN_00417b15(void)
 * body: 00417b15-00417b17
 */

/* WARNING: Instruction at (ram,0x00417b78) overlaps instruction at (ram,0x00417b76)
    */

int __fastcall FUN_00417b15(int param_1,byte param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  char *pcVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte *in_EAX;
  int iVar6;
  byte bVar7;
  char cVar8;
  undefined4 unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  int in_stack_00000018;
  char *in_stack_0000001c;
  int iVar5;
  
  cVar8 = (char)param_1;
  *(char *)(unaff_EDI + 0x76) = *(char *)(unaff_EDI + 0x76) + cVar8;
  bVar4 = *in_EAX;
  *in_EAX = *in_EAX + cVar8 + 1U;
  iVar6 = unaff_ESI;
  if (CARRY1(bVar4,cVar8 + 1U) || *in_EAX == 0) {
    pcVar2 = (char *)(unaff_EDI + 0x78be0041 + unaff_ESI * 2);
    *pcVar2 = *pcVar2 + (char)unaff_EBX;
    bVar7 = cVar8 + 2;
    bVar4 = (byte)in_EAX + bVar7;
    iVar5 = CONCAT31((int3)((uint)in_EAX >> 8),bVar4);
    if (!CARRY1((byte)in_EAX,bVar7) && bVar4 != 0) {
      *(char *)(unaff_ESI + 0x79) = *(char *)(unaff_ESI + 0x79) + bVar7;
      param_1 = param_1 + 3;
      cVar8 = (char)param_1 + (char)((uint)in_EAX >> 8);
      iVar6 = CONCAT31((int3)((uint)param_1 >> 8),cVar8);
      if (cVar8 < '\0') {
        if ((POPCOUNT((char)((uint)unaff_EBX >> 8) + (char)((uint)param_1 >> 8)) & 1U) == 0)
        goto code_r0x00417b7c;
        pbVar1 = (byte *)(unaff_ESI + -0x75ffbe8a);
        bVar7 = *pbVar1;
        *pbVar1 = *pbVar1 + bVar4;
        if (CARRY1(bVar7,bVar4) || *pbVar1 == 0) {
          return iVar5;
        }
        pbVar1 = (byte *)(unaff_EDI + -0x61ffbe8a);
        bVar4 = *pbVar1;
        *pbVar1 = *pbVar1 + param_2;
        if (CARRY1(bVar4,param_2) || *pbVar1 == 0) {
          *in_stack_0000001c = *in_stack_0000001c + (char)in_stack_0000001c;
          iVar6 = *(int *)(in_stack_00000018 + 0xf0) + -1;
          switch(iVar6) {
          case 0:
            iVar6 = FUN_00417600();
            return iVar6;
          case 1:
            iVar6 = FUN_00417600();
            return iVar6;
          case 4:
            FUN_00417600();
            thunk_FUN_004825b0();
            iVar6 = FUN_00507500();
            return iVar6;
          case 5:
            goto switchD_00417ba3_caseD_6;
          case 6:
            if (*(int *)(in_stack_00000018 + 0x100) != 0) {
              FUN_005047f0();
            }
            puVar3 = *(undefined4 **)(in_stack_00000018 + 0x104);
            if (((puVar3 != (undefined4 *)0x0) &&
                (iVar6 = puVar3[1], puVar3[1] = iVar6 + -1, iVar6 + -1 == 0)) &&
               (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
              (**(code **)*puVar3)();
            }
            *(undefined4 *)(in_stack_00000018 + 0x104) = 0;
            *(undefined1 *)(in_stack_00000018 + 0x108) = 0;
          case 2:
          case 3:
            iVar6 = FUN_00417600();
            return iVar6;
          default:
            return iVar6;
          }
        }
        pcVar2 = (char *)(iVar5 + 0x56909090);
        *pcVar2 = *pcVar2 + param_2;
        FUN_00478090(param_4);
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(param_4 + 4);
        unaff_EDI = param_4;
        goto code_r0x00417b64;
      }
    }
  }
  else {
code_r0x00417b64:
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(unaff_EDI + 8);
    *(undefined1 *)(iVar6 + 0xc) = *(undefined1 *)(unaff_EDI + 0xc);
    unaff_ESI = iVar6;
  }
  *(undefined1 *)(unaff_ESI + 0xd) = *(undefined1 *)(unaff_EDI + 0xd);
  *(undefined1 *)(unaff_ESI + 0xe) = *(undefined1 *)(unaff_EDI + 0xe);
code_r0x00417b7c:
  *(undefined1 *)(unaff_ESI + 0xf) = *(undefined1 *)(unaff_EDI + 0xf);
  return unaff_ESI;
switchD_00417ba3_caseD_6:
  puVar3 = *(undefined4 **)(in_stack_00000018 + 0x18);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  iVar6 = puVar3[5];
  if ((puVar3 != (undefined4 *)0x0) && (iVar5 = puVar3[1], puVar3[1] = iVar5 + -1, iVar5 + -1 == 0))
  {
    puVar3[1] = 0xffffffff;
    (**(code **)*puVar3)();
  }
  if (iVar6 != 2) {
    iVar6 = FUN_00417600();
    return iVar6;
  }
  iVar6 = FUN_00417600();
  return iVar6;
}


