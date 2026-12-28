
/* ==== FUN_004751e0 @ 004751e0 ==== 
 * signature: undefined FUN_004751e0(void)
 * body: 004751e0-0047525b
 */

void FUN_004751e0(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = param_2 + 7;
  if ((uVar2 & 0xf) != 0) {
    uVar2 = uVar2 + (0x10 - (uVar2 & 0xf));
  }
  if (DAT_006560c0 == 0) {
    FUN_00479960();
  }
  puVar1 = (undefined2 *)FUN_00479990(uVar2,&param_2);
  if ((puVar1 != (undefined2 *)0x0) && (param_2 != uVar2)) {
    uVar2 = param_2;
  }
  puVar1[2] = (short)uVar2 + -6;
  *puVar1 = 1;
  puVar1[1] = (short)param_3;
  if (param_3 != 0) {
    puVar3 = (undefined4 *)(puVar1 + 3);
    for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  *(undefined1 *)((int)puVar1 + param_3 + 6) = 0;
  return;
}


