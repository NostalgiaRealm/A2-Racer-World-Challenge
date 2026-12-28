
/* ==== FUN_0059cfd0 @ 0059cfd0 ==== 
 * signature: undefined FUN_0059cfd0(void)
 * body: 0059cfd0-0059d0bf
 */

undefined4 FUN_0059cfd0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_retaddr;
  
  if (DAT_0066749c == (int *)0x0) {
    piVar2 = (int *)FUN_00423d90(0x18);
    if (piVar2 == (int *)0x0) {
      DAT_0066749c = (int *)0x0;
    }
    else {
      *piVar2 = (int)&PTR_FUN_0061f620;
      piVar2[2] = 0x25;
      piVar2[1] = 0;
      puVar3 = (undefined4 *)FUN_00423d90(0x94);
      piVar2[3] = (int)puVar3;
      for (uVar5 = piVar2[2] & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined1 *)puVar3 = 0;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      piVar2[5] = 0;
      *piVar2 = (int)&PTR_FUN_0061f608;
      *(undefined1 *)(piVar2 + 4) = 0;
      DAT_0066749c = piVar2;
    }
  }
  piVar2 = DAT_0066749c;
  iVar6 = (**(code **)(*DAT_0066749c + 4))(param_1);
  puVar3 = *(undefined4 **)(piVar2[3] + iVar6 * 4);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      iVar4 = FUN_0047bb40(0xc);
      (**(code **)(*piVar2 + 0xc))(iVar4,param_1,param_1);
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(piVar2[3] + iVar6 * 4);
      *(int *)(piVar2[3] + iVar6 * 4) = iVar4;
      piVar2[1] = piVar2[1] + 1;
      return 0;
    }
    cVar1 = (**(code **)(*piVar2 + 8))(param_1,*puVar3);
    if (cVar1 != '\0') break;
    puVar3 = (undefined4 *)puVar3[2];
  }
  (**(code **)(*piVar2 + 0x10))(puVar3);
  (**(code **)(*piVar2 + 0xc))(puVar3,param_1,unaff_retaddr);
  return 0;
}


