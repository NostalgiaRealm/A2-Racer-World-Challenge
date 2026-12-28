
/* ==== FUN_005883b0 @ 005883b0 ==== 
 * signature: undefined FUN_005883b0(void)
 * body: 005883b0-0058843a
 */

undefined4 __fastcall FUN_005883b0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00658ccc = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00612bdc;
    puVar1[2] = 0x25;
    puVar1[1] = 0;
    puVar2 = (undefined4 *)thunk_FUN_00479a60(0x94);
    puVar1[3] = puVar2;
    for (uVar4 = puVar1[2] & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    for (iVar5 = 0; DAT_00658ccc = puVar1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar2 = 0;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
  }
  uVar3 = (**(code **)(*param_1 + 8))();
  (**(code **)(*param_1 + 0x24))();
  if (DAT_00658ccc != (undefined4 *)0x0) {
    (**(code **)*DAT_00658ccc)(1);
  }
  DAT_00658ccc = (undefined4 *)0x0;
  return uVar3;
}


