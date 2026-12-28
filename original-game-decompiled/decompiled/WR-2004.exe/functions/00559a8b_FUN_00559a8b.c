
/* ==== FUN_00559a8b @ 00559a8b ==== 
 * signature: undefined FUN_00559a8b(void)
 * body: 00559a8b-00559aae
 */

undefined4 FUN_00559a8b(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  do {
    *param_1 = *param_1 + 1;
    uVar1 = FUN_00559a5a(param_2);
    iVar2 = FUN_0055465b(uVar1);
  } while (iVar2 != 0);
  return uVar1;
}


