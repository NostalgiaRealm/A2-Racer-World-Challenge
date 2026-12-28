
/* ==== FUN_0057cf70 @ 0057cf70 ==== 
 * signature: undefined FUN_0057cf70(void)
 * body: 0057cf70-0057d07a
 */

undefined4 * FUN_0057cf70(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x160);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00566370();
    FUN_005b0270(1,1);
    puVar2[0x3f] = 0;
    puVar2[0x40] = 0;
    FUN_00459290();
    puVar2[0x45] = 0;
    *puVar2 = &PTR_FUN_0061290c;
    FUN_0045e3b0(1,8);
    FUN_005719a0(puVar2,7,1,0);
    FUN_00459760(1,1);
    *puVar2 = &PTR_FUN_00612e84;
    puVar2[0x46] = 0xffffffff;
    FUN_0045e3b0(1,10);
    puVar2[0x48] = 1;
    puVar2[0x47] = 0;
    *(undefined1 *)(puVar2 + 0x4f) = 1;
    *puVar2 = &PTR_FUN_00613034;
    puVar3 = (undefined4 *)thunk_FUN_00479a60(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
    }
    puVar2[0x56] = puVar3;
    puVar2[0x57] = 1;
    puVar2[0x50] = DAT_00658938;
    puVar2[0x51] = DAT_0065893c;
    uVar1 = DAT_00658940;
    puVar2[0x46] = 0;
    puVar2[0x52] = uVar1;
    return puVar2;
  }
  return (undefined4 *)0x0;
}


