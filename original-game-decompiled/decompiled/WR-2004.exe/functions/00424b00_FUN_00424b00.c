
/* ==== FUN_00424b00 @ 00424b00 ==== 
 * signature: undefined FUN_00424b00(void)
 * body: 00424b00-00424b99
 */

void __thiscall FUN_00424b00(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint local_4;
  
  local_4 = param_2;
  puVar3 = &local_4;
  uVar1 = 0xffffffff;
  iVar4 = 4;
  do {
    uVar2 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
    uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_0062dd10 + (((byte)uVar2 ^ uVar1) & 0xff) * 4);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 0;
  if (0 < *param_1) {
    uVar2 = uVar1 | 0x80000000;
    while( true ) {
      uVar2 = param_1[1] & uVar2;
      puVar3 = (uint *)(param_1[3] + uVar2 * 0xc);
      iVar4 = iVar4 + 1;
      if (*(int *)(param_1[3] + 8 + uVar2 * 0xc) == 0) break;
      if (((*puVar3 | 0x80000000) == (uVar1 | 0x80000000)) && (puVar3[1] == param_2)) {
        puVar3[2] = param_3;
        return;
      }
      uVar2 = uVar2 + 1;
      if (*param_1 <= iVar4) {
        return;
      }
    }
  }
  return;
}


