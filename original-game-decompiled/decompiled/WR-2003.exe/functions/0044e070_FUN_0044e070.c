
/* ==== FUN_0044e070 @ 0044e070 ==== 
 * signature: undefined FUN_0044e070(void)
 * body: 0044e070-0044e19b
 */

/* WARNING: Removing unreachable block (ram,0x0044e16c) */
/* WARNING: Removing unreachable block (ram,0x0044e179) */
/* WARNING: Removing unreachable block (ram,0x0044e17d) */

void __thiscall FUN_0044e070(int param_1,float param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 0x40) != 0) {
    piVar4 = *(int **)(param_1 + 0x44);
    do {
      if (*piVar4 != 0) {
        puVar2 = (undefined4 *)(*(int **)(param_1 + 0x44))[uVar1];
        goto joined_r0x0044e0a6;
      }
      uVar1 = uVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x40));
  }
  puVar2 = (undefined4 *)0x0;
joined_r0x0044e0a6:
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    FUN_004fc050(puVar2 + 1);
    puVar5 = (undefined4 *)puVar2[2];
    if (puVar5 == (undefined4 *)0x0) {
      iVar3 = (**(code **)(*(int *)(param_1 + 0x38) + 4))(*puVar2);
      uVar1 = iVar3 + 1;
      if (uVar1 < *(uint *)(param_1 + 0x40)) {
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0x44) + uVar1 * 4);
        do {
          puVar5 = (undefined4 *)*puVar2;
          if (puVar5 != (undefined4 *)0x0) goto LAB_0044e0f5;
          uVar1 = uVar1 + 1;
          puVar2 = puVar2 + 1;
        } while (uVar1 < *(uint *)(param_1 + 0x40));
      }
      puVar5 = (undefined4 *)0x0;
    }
LAB_0044e0f5:
    switch(uRam00000074) {
    case 1:
      FUN_004558b0(fRam00000080 + param_2);
      break;
    case 2:
    case 3:
    case 5:
      FUN_00454f40(param_2);
      break;
    case 6:
      FUN_00455220(param_2);
      break;
    case 8:
      FUN_00455920(fRam00000080 + param_2,*(float *)(iRam0000007c + 0x80) + param_2,
                   *(undefined4 *)(param_1 + 0x84));
    }
    puVar2 = puVar5;
  } while( true );
}


