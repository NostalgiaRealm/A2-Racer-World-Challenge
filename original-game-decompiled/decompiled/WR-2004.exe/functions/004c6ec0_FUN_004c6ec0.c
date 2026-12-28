
/* ==== FUN_004c6ec0 @ 004c6ec0 ==== 
 * signature: undefined FUN_004c6ec0(void)
 * body: 004c6ec0-004c6fe4
 */

undefined4 * FUN_004c6ec0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  
  uVar1 = thunk_FUN_00479a60(0x600);
  iVar2 = thunk_FUN_00479a60(0x800);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    puVar4 = (undefined4 *)(iVar2 + 8);
    iVar7 = 0x80;
    do {
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4 = puVar4 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  uVar3 = thunk_FUN_00479a60(0x400);
  FUN_004c6d20(uVar1,iVar2,uVar3,param_1,0x80);
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x114);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_004c5ed0(0);
    return (undefined4 *)0x0;
  }
  iVar7 = thunk_FUN_00479a60(0x100);
  uVar5 = 0;
  do {
    *(short *)(iVar7 + uVar5 * 2) = (short)uVar5;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x80);
  puVar6 = (undefined2 *)thunk_FUN_00479a60(2);
  if (puVar6 == (undefined2 *)0x0) {
    puVar6 = (undefined2 *)0x0;
  }
  else {
    *puVar6 = 0x80;
  }
  puVar4[0x44] = puVar6;
  FUN_005aa3b0(0x80,uVar1,0,iVar2,uVar3,0x7e,1,puVar6,iVar7);
  puVar4[0x41] = 0x80;
  puVar4[0x42] = 0xffffffff;
  puVar4[0x43] = 0;
  *puVar4 = &PTR_FUN_0060d3ec;
  FUN_004c5ed0(0);
  FUN_004c5ed0(0);
  return puVar4;
}


