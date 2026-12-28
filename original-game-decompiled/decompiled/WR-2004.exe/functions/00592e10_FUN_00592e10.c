
/* ==== FUN_00592e10 @ 00592e10 ==== 
 * signature: undefined FUN_00592e10(void)
 * body: 00592e10-00592ee4
 */

undefined4 * FUN_00592e10(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x40);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00588380();
    FUN_00538a60(0);
    FUN_00538a60(0);
    *puVar3 = &PTR_FUN_0061246c;
    puVar3[2] = 0;
    FUN_004f72f0(0);
    FUN_005b0eb0(0);
    puVar3[5] = 5;
    puVar3[6] = 2;
    puVar3[7] = 3;
    *puVar3 = &PTR_FUN_00613244;
    puVar3[8] = 0;
    *(undefined1 *)(puVar3 + 9) = 0;
    if (DAT_00658df8 == (undefined4 *)0x0) {
      DAT_00658df8 = puVar3;
    }
    if (DAT_00658dfc == (undefined4 *)0x0) {
      puVar3[10] = 0;
    }
    else {
      *(undefined4 **)((int)DAT_00658dfc + 0x2c) = puVar3;
      puVar3[10] = DAT_00658dfc;
    }
    DAT_00658dfc = puVar3;
    puVar3[0xb] = 0;
    puVar3[0xe] = 0;
    *puVar3 = &PTR_FUN_006135c4;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar2 = (undefined4 *)puVar3[0xe];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    puVar3[0xe] = 0;
    *(undefined1 *)(puVar3 + 0xf) = 1;
    return puVar3;
  }
  return (undefined4 *)0x0;
}


