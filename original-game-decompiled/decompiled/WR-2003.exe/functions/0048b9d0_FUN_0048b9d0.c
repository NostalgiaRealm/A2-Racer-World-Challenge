
/* ==== FUN_0048b9d0 @ 0048b9d0 ==== 
 * signature: undefined FUN_0048b9d0(void)
 * body: 0048b9d0-0048ba94
 */

undefined4 FUN_0048b9d0(undefined4 param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_4 [4];
  
  FUN_00477f20();
  piVar2 = param_2;
  if (param_2 == (int *)0x0) {
LAB_0048ba50:
    uVar5 = FUN_004774b0(&param_2,s_<not_a_NiObjectNet__p>_00640984,piVar2);
    FUN_004780e0(uVar5);
  }
  else {
    for (puVar3 = (undefined4 *)(**(code **)(*param_2 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00666ab0) {
        bVar1 = 1;
        goto LAB_0048b9ff;
      }
    }
    bVar1 = 0;
LAB_0048b9ff:
    if ((-(uint)bVar1 & (uint)piVar2) == 0) goto LAB_0048ba50;
    iVar4 = FUN_004fe430();
    if (iVar4 != 0) {
      uVar5 = FUN_004fe430();
      FUN_00478130(uVar5);
      goto LAB_0048ba76;
    }
    uVar5 = FUN_004774b0(&param_2,s_<no_name__p>_0064099c,piVar2);
    FUN_004780e0(uVar5);
  }
  FUN_004780a0();
LAB_0048ba76:
  FUN_00478090(local_4);
  FUN_004780a0();
  return param_1;
}


