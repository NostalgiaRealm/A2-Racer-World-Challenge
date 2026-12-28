
/* ==== FUN_0046a990 @ 0046a990 ==== 
 * signature: undefined FUN_0046a990(void)
 * body: 0046a990-0046aa85
 */

void __thiscall FUN_0046a990(int *param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  undefined1 unaff_BL;
  int iVar6;
  undefined4 unaff_retaddr;
  
  if ((((char)param_2 != '\0') && (iVar3 = (**(code **)(*param_1 + 0x84))(), iVar3 != 0)) &&
     (iVar6 = 0, *(short *)(iVar3 + 0x19c) != 0)) {
    do {
      piVar5 = *(int **)(*(int *)(*(int *)(iVar3 + 0x198) + iVar6 * 4) + 8);
      if (piVar5 != (int *)0x0) {
        for (puVar4 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar4 != (undefined *)0x0;
            puVar4 = *(undefined **)(puVar4 + 4)) {
          if (puVar4 == &DAT_006643f8) {
            bVar1 = 1;
            goto LAB_0046a9e2;
          }
        }
        bVar1 = 0;
LAB_0046a9e2:
        piVar5 = (int *)(-(uint)bVar1 & (uint)piVar5);
        if ((piVar5 != (int *)0x0) && (piVar5[0xdd] == param_1[0xdd])) {
          (**(code **)(*piVar5 + 0xa0))(0);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(iVar3 + 0x19c));
  }
  piVar5 = param_1 + 0xc0;
  if ((char)param_2 != (char)param_1[0xc9]) {
    if (((char)param_1[0xc4] == '\0') || (*(char *)(*(int *)(param_1[0xc2] + 0x28) + 0x80) != '\0'))
    {
      cVar2 = (**(code **)(*piVar5 + 0x14))(param_2);
      if (cVar2 != '\0') {
        *(undefined1 *)((int)param_1 + 0x322) = *(undefined1 *)((int)param_1 + 0x323);
        *(char *)((int)param_1 + 0x323) = (char)unaff_retaddr;
      }
      *(undefined1 *)((int)param_1 + 0x322) = *(undefined1 *)((int)param_1 + 0x323);
    }
    else {
      (**(code **)(*piVar5 + 0x1c))(param_2);
    }
    (**(code **)(*piVar5 + 0x18))(unaff_retaddr);
    *(undefined1 *)(param_1 + 0xc9) = unaff_BL;
  }
  return;
}


