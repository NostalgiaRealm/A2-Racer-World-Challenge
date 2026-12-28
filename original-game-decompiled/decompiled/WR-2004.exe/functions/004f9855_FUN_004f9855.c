
/* ==== FUN_004f9855 @ 004f9855 ==== 
 * signature: undefined FUN_004f9855(void)
 * body: 004f9855-004f9857
 */

uint __fastcall
FUN_004f9855(undefined4 param_1,int param_2,undefined1 *param_3,uint param_4,uint param_5,
            int *param_6)

{
  char *pcVar1;
  int *piVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  char *unaff_EBX;
  undefined1 *puVar5;
  int unaff_EDI;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char in_CF;
  
  piVar2 = param_6;
  *(char *)(in_EAX + -0x67e3ffb1) = *(char *)(in_EAX + -0x67e3ffb1) + (char)unaff_EBX + in_CF;
  *unaff_EBX = *unaff_EBX + (char)((uint)in_EAX >> 8);
  *(char *)(unaff_EDI + -2) = *(char *)(unaff_EDI + -2) + (char)((uint)param_1 >> 8);
  *unaff_EBX = *unaff_EBX + (char)((uint)unaff_EBX >> 8);
  iVar6 = unaff_EDI + -4;
  pcVar1 = (char *)((short)in_EAX + -0x166f6f70);
  *pcVar1 = *pcVar1 + (char)param_2;
  *(uint *)(param_2 + -0x6f6ffffb) = *(uint *)(param_2 + -0x6f6ffffb) ^ 0x90909090;
  uVar7 = param_4 * param_5;
  if (uVar7 == 0) {
    param_5 = 0;
  }
  else {
    puVar5 = param_3;
    param_3 = (undefined1 *)uVar7;
    if ((*(ushort *)(param_6 + 3) & 0x10c) == 0) {
      param_6 = (int *)0x1000;
    }
    else {
      param_6 = (int *)param_6[6];
    }
    do {
      if (((*(ushort *)(piVar2 + 3) & 0x10c) == 0) || (uVar3 = piVar2[1], uVar3 == 0)) {
        if (param_3 < param_6) {
          iVar4 = FUN_00558bb3(piVar2,iVar6);
          if (iVar4 == -1) goto LAB_00555049;
          *puVar5 = (char)iVar4;
          param_6 = (int *)piVar2[6];
          puVar5 = puVar5 + 1;
          param_3 = (undefined1 *)((int)param_3 - 1);
        }
        else {
          uVar3 = (uint)param_3;
          if (param_6 != (int *)0x0) {
            uVar3 = (int)param_3 - (uint)param_3 % (uint)param_6;
          }
          iVar4 = FUN_00560fed(piVar2[4],puVar5,uVar3);
          if (iVar4 == 0) {
            piVar2[3] = piVar2[3] | 0x10;
LAB_00555049:
            return (uVar7 - (int)param_3) / param_4;
          }
          if (iVar4 == -1) {
            piVar2[3] = piVar2[3] | 0x20;
            goto LAB_00555049;
          }
          param_3 = (undefined1 *)((int)param_3 - iVar4);
          puVar5 = puVar5 + iVar4;
        }
      }
      else {
        uVar8 = (uint)param_3;
        if (uVar3 <= param_3) {
          uVar8 = uVar3;
        }
        FUN_0055be70(puVar5,*piVar2,uVar8);
        param_3 = (undefined1 *)((int)param_3 - uVar8);
        piVar2[1] = piVar2[1] - uVar8;
        *piVar2 = *piVar2 + uVar8;
        puVar5 = puVar5 + uVar8;
      }
    } while (param_3 != (undefined1 *)0x0);
  }
  return param_5;
}


