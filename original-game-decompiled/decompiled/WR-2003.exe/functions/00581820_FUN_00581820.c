
/* ==== FUN_00581820 @ 00581820 ==== 
 * signature: undefined FUN_00581820(void)
 * body: 00581820-005819ee
 */

/* WARNING: Removing unreachable block (ram,0x00581936) */

void __thiscall FUN_00581820(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  
  iVar3 = DAT_00667128;
  if (param_2 == 0) {
    puVar6 = *(undefined4 **)(param_1 + 0xe8);
    if (puVar6 != (undefined4 *)0x0) {
      piVar1 = puVar6 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar6 != (undefined4 *)0x0)) {
        (**(code **)*puVar6)(1);
      }
    }
    *(undefined4 *)(param_1 + 0xe8) = 0;
    return;
  }
  cVar5 = FUN_0057be70(DAT_00667128);
  if (cVar5 != '\0') {
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    puVar6 = *(undefined4 **)(param_1 + 0xe8);
    if (puVar6 != (undefined4 *)0x0) {
      piVar1 = puVar6 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar6 != (undefined4 *)0x0)) {
        (**(code **)*puVar6)(1);
      }
    }
    *(int *)(param_1 + 0xe8) = iVar3;
    return;
  }
  if ((((*(int *)(param_2 + 0x10) == 0) && (*(int *)(param_2 + 0x14) == 0)) &&
      (*(int *)(param_2 + 0x1c) == 0)) && (*(int *)(param_2 + 0x20) == 0)) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    puVar6 = *(undefined4 **)(param_1 + 0xe8);
    if (puVar6 != (undefined4 *)0x0) {
      piVar1 = puVar6 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar6 != (undefined4 *)0x0)) {
        (**(code **)*puVar6)(1);
      }
    }
    *(int *)(param_1 + 0xe8) = param_2;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  else {
    puVar6 = (undefined4 *)FUN_00423d90(0x24);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *puVar6 = &PTR_FUN_00618cb0;
      puVar6[1] = 0;
      DAT_00667390 = DAT_00667390 + 1;
      *puVar6 = &PTR_FUN_00618ca8;
      *(undefined1 *)(puVar6 + 2) = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0;
      puVar6[7] = 0;
      puVar6[8] = 0;
    }
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = puVar6[1] + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0xe8);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 **)(param_1 + 0xe8) = puVar6;
    puVar6 = *(undefined4 **)(param_2 + 0xc);
    while (puVar6 != (undefined4 *)0x0) {
      iVar3 = puVar6[1];
      puVar6 = (undefined4 *)*puVar6;
      iVar4 = *(int *)(param_1 + 0xe8);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xfc) < 4) {
          FUN_0057bf50(iVar4 + 0xc,iVar3);
        }
        else {
          switch(*(undefined4 *)(iVar3 + 0x16c)) {
          case 0:
            FUN_0057bf50(iVar4 + 0x10,iVar3);
            break;
          case 1:
            FUN_0057bf50(iVar4 + 0x14,iVar3);
            break;
          case 2:
            FUN_0057bf50(iVar4 + 0x18,iVar3);
            *(int *)(iVar4 + 0x1c) = iVar3;
            break;
          case 3:
            *(int *)(iVar4 + 0x20) = iVar3;
          }
          *(undefined1 *)(iVar4 + 8) = 1;
        }
      }
    }
    param_2 = *(int *)(param_1 + 0xe8);
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
  }
  if (DAT_00667128 != 0) {
    FUN_004019a0();
  }
  DAT_00667128 = param_2;
  return;
}


