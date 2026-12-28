
/* ==== FUN_00595f30 @ 00595f30 ==== 
 * signature: undefined FUN_00595f30(void)
 * body: 00595f30-0059602d
 */

undefined4 FUN_00595f30(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (DAT_00658df0 == (int *)0x0) {
    piVar2 = (int *)thunk_FUN_00479a60(0x18);
    if (piVar2 == (int *)0x0) {
      DAT_00658df0 = (int *)0x0;
    }
    else {
      *piVar2 = (int)&PTR_FUN_00613720;
      piVar2[2] = 0x25;
      piVar2[1] = 0;
      puVar3 = (undefined4 *)thunk_FUN_00479a60(0x94);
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
      *piVar2 = (int)&PTR_FUN_00613708;
      *(undefined1 *)(piVar2 + 4) = 0;
      DAT_00658df0 = piVar2;
    }
  }
  piVar2 = DAT_00658df0;
  iVar6 = (**(code **)(*DAT_00658df0 + 4))(param_1);
  puVar3 = *(undefined4 **)(piVar2[3] + iVar6 * 4);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      iVar4 = FUN_004799e0(0xc);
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
  (**(code **)(*piVar2 + 0xc))(puVar3,param_1,iVar6);
  return 0;
}


