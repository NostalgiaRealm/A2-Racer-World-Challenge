
/* ==== FUN_00429cbf @ 00429cbf ==== 
 * signature: undefined1 __register FUN_00429cbf(void)
 * body: 00429cbf-00429ccc
 */

undefined1 FUN_00429cbf(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  do {
    do {
      do {
        do {
          unaff_EDI = unaff_EDI + 1;
          unaff_ESI = unaff_ESI + -1;
          if (unaff_ESI == 0) goto LAB_00429cc3;
          piVar2 = (int *)FUN_00427a28(*(int *)(unaff_EBP + -4),unaff_EDI);
        } while (*(char *)((int)piVar2 + 0x47) == '\0');
        cVar1 = (**(code **)(*piVar2 + 0x4c))();
      } while (cVar1 == '\0');
      if ((*(byte *)((int)piVar2 + 0x42) & 1) != 0) {
        iVar3 = FUN_004259c8((int)piVar2,0x112,
                             *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + -4) + 4),
                             *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + -4) + 8));
        if (iVar3 != 0) goto LAB_00429cb9;
      }
      uVar4 = FUN_00402ed8(piVar2,(int)&PTR_FUN_00421204);
    } while ((char)uVar4 == '\0');
    cVar1 = FUN_00429c20((int)piVar2,extraout_EDX,extraout_ECX,*(int *)(unaff_EBP + 8));
  } while (cVar1 == '\0');
LAB_00429cb9:
  *(undefined1 *)(unaff_EBP + -5) = 1;
LAB_00429cc3:
  return *(undefined1 *)(unaff_EBP + -5);
}


