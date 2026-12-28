
/* ==== FUN_00425746 @ 00425746 ==== 
 * signature: char __register FUN_00425746(int * param_1, undefined4 * param_2)
 * body: 00425746-00425747
 */

char FUN_00425746(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 auStack_2c [4];
  undefined4 auStack_1c [4];
  
  puVar6 = auStack_2c;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *param_2;
    param_2 = param_2 + 1;
    puVar6 = puVar6 + 1;
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    cVar1 = FUN_00402f3c((int *)param_1[0x24],0,param_1);
    if (cVar1 == '\0') {
      cVar1 = '\0';
      goto LAB_00425780;
    }
  }
  cVar1 = '\x01';
LAB_00425780:
  if (cVar1 != '\0') {
    piVar2 = FUN_004263c0(param_1,auStack_2c);
    if (piVar2 == (int *)0x0) {
      FUN_00402f3c(param_1,0,auStack_2c);
    }
    else {
      uVar3 = FUN_004244e4(piVar2);
      puVar6 = auStack_1c;
      uVar4 = FUN_004244a0(piVar2);
      FUN_0040e724(0,0,uVar4,puVar6,uVar3);
      FUN_00402f3c(param_1,piVar2,auStack_1c);
    }
  }
  return cVar1;
}


