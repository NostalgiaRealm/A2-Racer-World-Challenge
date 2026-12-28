
/* ==== FUN_004c17d0 @ 004c17d0 ==== 
 * signature: undefined FUN_004c17d0(void)
 * body: 004c17d0-004c182d
 */

undefined4 * FUN_004c17d0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar2 = (undefined4 *)FUN_00423d90(0x14);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0;
    puVar2[2] = 0;
    *(undefined2 *)(puVar2 + 3) = 0;
    *(undefined2 *)((int)puVar2 + 0xe) = 0;
    puVar2[4] = 0;
    *puVar2 = &PTR_FUN_00618f2c;
  }
  cVar1 = FUN_004c16c0(param_1);
  if (cVar1 == '\0') {
    uVar5 = 0;
    uVar3 = extraout_ECX;
    puVar4 = puVar2;
    FUN_0041b670(param_1);
    FUN_004c2010(uVar3,puVar4,param_2,uVar5);
  }
  return puVar2;
}


