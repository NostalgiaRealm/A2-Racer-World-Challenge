
/* ==== FUN_0043f980 @ 0043f980 ==== 
 * signature: undefined __register FUN_0043f980(int param_1)
 * body: 0043f980-0043f9ed
 */

void FUN_0043f980(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x168) != '\0') {
    iVar1 = FUN_00427a64(param_1);
    if (-1 < iVar1 + -1) {
      iVar4 = 0;
      do {
        piVar2 = (int *)FUN_00427a28(param_1,iVar4);
        if (((*(byte *)((int)piVar2 + 0x41) & 0x80) != 0) && (*(char *)((int)piVar2 + 0x47) != '\0')
           ) {
          (**(code **)(*piVar2 + 0x70))();
        }
        uVar3 = FUN_00402ed8(piVar2,(int)&PTR_FUN_00421204);
        if ((char)uVar3 != '\0') {
          FUN_0043f980((int)piVar2);
        }
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}


