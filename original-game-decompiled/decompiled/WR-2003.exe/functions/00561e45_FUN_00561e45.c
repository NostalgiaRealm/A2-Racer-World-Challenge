
/* ==== FUN_00561e45 @ 00561e45 ==== 
 * signature: undefined FUN_00561e45(void)
 * body: 00561e45-00561ebc
 */

undefined4 * FUN_00561e45(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = 0;
  piVar4 = DAT_0067fd14;
  if (0 < DAT_00680d20) {
    do {
      if (*piVar4 == 0) {
        pvVar2 = _malloc(0x20);
        DAT_0067fd14[iVar1] = (int)pvVar2;
        puVar3 = (undefined4 *)DAT_0067fd14[iVar1];
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
LAB_00561ea0:
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        puVar3[4] = 0xffffffff;
        puVar3[1] = 0;
        puVar3[3] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
        puVar3[7] = 0;
        return puVar3;
      }
      if ((*(byte *)(*piVar4 + 0xc) & 0x83) == 0) {
        puVar3 = (undefined4 *)DAT_0067fd14[iVar1];
        goto LAB_00561ea0;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar1 < DAT_00680d20);
  }
  return (undefined4 *)0x0;
}


